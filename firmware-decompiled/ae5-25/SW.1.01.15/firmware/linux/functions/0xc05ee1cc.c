// 功能：I2CM 中断事件处理：读取状态寄存器解析传输错误、完成与接收标志，清除状态并按错误原因复位控制器、设置错误码、唤醒等待队列；接收完成时按阈值读取数据。
// 名称：_sp_i2cm_irqevent_handler
// 地址：0xc05ee1cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _sp_i2cm_irqevent_handler(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar7 = param_2[5];
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  iStack_54 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  hal_i2cm_status_get(iVar7,&uStack_58);
  *(char *)(param_2 + 1) = (char)((uStack_58 & 3) >> 1);
  *(char *)((int)param_2 + 5) = (char)((uStack_58 & 0x1f) >> 4);
  *(char *)((int)param_2 + 6) = (char)((uStack_58 & 0x3f) >> 5);
  *(char *)((int)param_2 + 7) = (char)((uStack_58 & 0x7f) >> 6);
  *(byte *)(param_2 + 2) = (byte)(uStack_58 >> 8) & 1;
  *(char *)((int)param_2 + 9) = (char)((uStack_58 & 0x3ff) >> 9);
  *(char *)((int)param_2 + 10) = (char)((uStack_58 & 0xfff) >> 0xb);
  hal_i2cm_status_clear(iVar7,0x3ff);
  hal_i2cm_roverflow_flag_get(iVar7,&iStack_54);
  *(bool *)((int)param_2 + 0xb) = iStack_54 != 0;
  switch(*param_2) {
  case 0:
    if ((param_2[1] & 0xffff00) != 0) {
LAB_c05ee3e4:
      *(undefined1 *)((int)param_2 + 0x2d) = 5;
      *(undefined1 *)(param_2 + 1) = 1;
      hal_i2cm_reset(iVar7);
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
      return 1;
    }
    if (*(char *)((int)param_2 + 10) != '\0') {
LAB_c05ee412:
      *(undefined1 *)((int)param_2 + 0x2d) = 7;
      *(undefined1 *)(param_2 + 1) = 1;
      hal_i2cm_reset(iVar7);
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
      return 1;
    }
    if (*(char *)(param_2 + 2) != '\0') {
      uVar4 = 6;
LAB_c05ee4ea:
      *(undefined1 *)((int)param_2 + 0x2d) = uVar4;
      *(undefined1 *)(param_2 + 1) = 1;
      hal_i2cm_reset(iVar7);
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
      return 1;
    }
    if (*(char *)(param_2 + 1) == '\0') {
      if (param_2[6] == 0) {
        return 1;
      }
      if (*(char *)((int)param_2 + 7) == '\0') {
        return 1;
      }
      iVar9 = 4;
      while( true ) {
        uVar5 = param_2[8];
        uVar8 = param_2[9];
        uVar6 = uVar5 + 4;
        puVar1 = &uStack_40;
        do {
          uVar4 = 0;
          if (uVar5 < uVar8) {
            uVar4 = *(undefined1 *)(param_2[0xc] + uVar5);
          }
          uVar5 = uVar5 + 1;
          param_2[8] = uVar5;
          *(undefined1 *)puVar1 = uVar4;
          puVar1 = (undefined4 *)((int)puVar1 + 1);
        } while (uVar5 != uVar6);
        hal_i2cm_data0_set(iVar7,&uStack_40);
        iVar2 = param_2[6];
        param_2[6] = iVar2 + -1;
        if (iVar2 + -1 == 0) break;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
LAB_c05ee320:
          hal_i2cm_status_clear(iVar7,0x40);
          return 1;
        }
      }
      hal_i2cm_int_en0_disable(iVar7,0x140);
      goto LAB_c05ee320;
    }
    goto LAB_c05ee398;
  case 1:
    if ((param_2[1] & 0xffff00) != 0) goto LAB_c05ee3e4;
    if (*(char *)((int)param_2 + 10) != '\0') goto LAB_c05ee412;
    if (iStack_54 != 0) {
      uVar4 = 8;
      goto LAB_c05ee4ea;
    }
    if (param_2[6] != 0) {
      hal_i2cm_rdata_flag_get(iVar7,&uStack_5c);
      uVar6 = 0xf;
      do {
        if ((1 << (uVar6 & 0xff) & uStack_5c) != 0) {
          iVar9 = param_2[8];
          iVar2 = 0;
          do {
            iVar3 = param_2[10] + iVar2;
            iVar2 = iVar2 + 1;
            if (7 < iVar3) {
              iVar3 = iVar3 + -8;
            }
            hal_i2cm_data_get(iVar7,iVar3,iVar9 + param_2[0xc]);
            iVar9 = param_2[8] + 4;
            param_2[8] = iVar9;
          } while (iVar2 != 4);
          hal_i2cm_rdata_flag_clear(iVar7,0xffff << (uVar6 - 0xf & 0xff));
          uVar5 = param_2[10] + 4;
          if (uVar5 < 8) {
            param_2[10] = uVar5;
          }
          else {
            param_2[10] = param_2[10] + -4;
          }
          param_2[6] = param_2[6] + -1;
        }
        uVar6 = uVar6 + 0x10;
      } while (uVar6 != 0x2f);
    }
    if (*(char *)(param_2 + 1) == '\0') {
      return 1;
    }
    if (param_2[7] != 0) {
      iVar9 = 0;
      puVar1 = &uStack_50;
      do {
        iVar2 = param_2[10] + iVar9;
        iVar9 = iVar9 + 1;
        if (7 < iVar2) {
          iVar2 = iVar2 + -8;
        }
        hal_i2cm_data_get(iVar7,iVar2,puVar1);
        puVar1 = puVar1 + 1;
      } while (iVar9 != 4);
      if (param_2[7] != 0) {
        uVar6 = 0;
        puVar1 = &uStack_50;
        do {
          iVar9 = param_2[0xc] + uVar6;
          uVar6 = uVar6 + 1;
          *(undefined1 *)(iVar9 + param_2[8]) = *(undefined1 *)puVar1;
          puVar1 = (undefined4 *)((int)puVar1 + 1);
        } while (uVar6 < (uint)param_2[7]);
      }
    }
LAB_c05ee398:
    *(undefined1 *)((int)param_2 + 0x2d) = 0;
    __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1);
    break;
  case 2:
    if ((_DAT_c084ab54 & 0xffff00) == 0) {
      if (*(char *)((int)param_2 + 10) == '\0') {
        if (DAT_c084ab54 != '\0') {
          *(undefined1 *)((int)param_2 + 0x2d) = 0;
          __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1);
        }
      }
      else {
        *(undefined1 *)((int)param_2 + 0x2d) = 7;
        *(undefined1 *)(param_2 + 1) = 1;
        hal_i2cm_reset(iVar7);
        __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
      }
    }
    else {
      *(undefined1 *)((int)param_2 + 0x2d) = 5;
      *(undefined1 *)(param_2 + 1) = 1;
      hal_i2cm_reset(iVar7);
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
    }
    break;
  case 3:
    if ((_DAT_c084ab54 & 0xffff00) == 0) {
      if (*(char *)((int)param_2 + 10) != '\0') {
        *(undefined1 *)((int)param_2 + 0x2d) = 7;
        *(undefined1 *)(param_2 + 1) = 1;
        hal_i2cm_reset(iVar7);
        __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
      }
    }
    else {
      *(undefined1 *)((int)param_2 + 0x2d) = 5;
      *(undefined1 *)(param_2 + 1) = 1;
      hal_i2cm_reset(iVar7);
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
    }
    iStack_54 = 0;
    hal_i2cm_dma_int_flag_get(iVar7,&iStack_54);
    *(byte *)(param_2 + 3) = (byte)iStack_54 & 1;
    if (DAT_c084ab5c != '\0') {
      hal_i2cm_dma_int_flag_clear(iVar7,1);
      *(undefined1 *)((int)param_2 + 0x2d) = 0;
      *(undefined1 *)(param_2 + 1) = 1;
      __wake_up(iVar7 * 8 + -0x3f7b54b8,3,1,0);
    }
  }
  return 1;
}
