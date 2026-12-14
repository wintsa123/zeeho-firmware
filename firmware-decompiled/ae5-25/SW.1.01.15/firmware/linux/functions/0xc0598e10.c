// 功能：发送 MODE SENSE(6/10) 读取设备页面/缓存参数，处理 ILLEGAL REQUEST 重试并解析 mode header。
// 名称：scsi_mode_sense
// 地址：0xc0598e10
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_mode_sense(int param_1,byte param_2,int param_3,byte *param_4,int param_5,
                    undefined4 param_6,int param_7,int *param_8,byte *param_9)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  undefined1 uVar7;
  byte abStack_3c [8];
  undefined1 uStack_34;
  byte bStack_33;
  undefined1 uStack_32;
  undefined1 uStack_30;
  undefined1 uStack_2c;

  __memzero(param_8,0xc);
  __memzero(&uStack_34,0xc);
  uStack_32 = (undefined1)param_3;
  if (param_9 == (byte *)0x0) {
    param_9 = abStack_3c;
  }
  bVar1 = *(byte *)(param_1 + 0xaa);
  iVar5 = param_7;
  bStack_33 = param_2 & 0x18;
  do {
    bVar6 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      uStack_34 = 0x5a;
      if (param_5 < 8) {
        param_5 = 8;
      }
      uStack_2c = (undefined1)param_5;
      __memzero(param_4,param_5);
      uVar3 = scsi_execute_req_flags(param_1,&uStack_34,2,param_4,param_5,param_9,param_6,param_7,0)
      ;
      if ((uVar3 & 0xee) == 0) {
        uVar3 = (uint)*param_4;
        if (uVar3 == 0x86) {
          uVar4 = (uint)param_4[1];
          uVar7 = 8;
          if (uVar4 == 0xb) {
            bVar2 = true;
            goto LAB_c0599018;
          }
        }
        else {
          uVar4 = (uint)param_4[1];
          uVar7 = 8;
        }
      }
      else {
        if ((uVar3 & 0xfe) != 0x22 && (uVar3 & 0xfe) != 0x14) {
          bVar6 = 0;
          if (((((int)(uVar3 << 4) < 0) && ((*param_9 & 0x70) == 0x70)) && (param_9[1] == 5)) &&
             ((param_9[2] == 0x20 && (param_9[3] == 0)))) {
            *(byte *)(param_1 + 0xaa) = *(byte *)(param_1 + 0xaa) & 0xfe;
            goto LAB_c0598f34;
          }
          goto LAB_c0598f88;
        }
        bVar2 = true;
        uVar7 = 8;
LAB_c0598ff4:
        uVar3 = (uint)*param_4;
        if ((uVar3 == 0x86) && (param_4[1] == 0xb)) {
LAB_c0599018:
          if ((param_3 - 6U & 0xfffffffd) == 0) {
            uVar7 = 0;
            param_8[1] = 0;
            *param_8 = 0xd;
            *(byte *)((int)param_8 + 9) =
                 *(byte *)((int)param_8 + 9) & 0xfe | (byte)(param_3 - 6U) & 1;
            goto LAB_c0598eee;
          }
          uVar3 = 0x86;
        }
        if (!bVar2) goto LAB_c0598fce;
        uVar4 = (uint)param_4[1];
      }
      *param_8 = uVar4 + 2 + uVar3 * 0x100;
      *(byte *)((int)param_8 + 6) = param_4[2];
      *(byte *)((int)param_8 + 7) = param_4[3];
      *(byte *)((int)param_8 + 9) = *(byte *)((int)param_8 + 9) & 0xfe | param_4[4] & 1;
      *(ushort *)(param_8 + 1) = CONCAT11(param_4[6],param_4[7]);
LAB_c0598eee:
      *(undefined1 *)(param_8 + 2) = uVar7;
      return;
    }
LAB_c0598f34:
    uStack_34 = 0x1a;
    if (param_5 < 4) {
      param_5 = 4;
    }
    uStack_30 = (undefined1)param_5;
    __memzero(param_4,param_5);
    uVar3 = scsi_execute_req_flags
                      (param_1,&uStack_34,2,param_4,param_5,param_9,param_6,param_7,bVar6);
    if ((uVar3 & 0xee) == 0) {
      uVar3 = (uint)*param_4;
      if ((uVar3 == 0x86) && (param_4[1] == 0xb)) {
        uVar7 = 4;
        bVar2 = false;
        goto LAB_c0599018;
      }
      uVar7 = 4;
LAB_c0598fce:
      *param_8 = uVar3 + 1;
      *(byte *)((int)param_8 + 6) = param_4[1];
      *(byte *)((int)param_8 + 7) = param_4[2];
      *(ushort *)(param_8 + 1) = (ushort)param_4[3];
      goto LAB_c0598eee;
    }
    if ((uVar3 & 0xfe) == 0x22 || (uVar3 & 0xfe) == 0x14) {
      bVar2 = false;
      uVar7 = 4;
      goto LAB_c0598ff4;
    }
LAB_c0598f88:
    if ((uVar3 & 0xff) >> 1 != 1) {
      return;
    }
    if ((*param_9 & 0x70) != 0x70) {
      return;
    }
    if (iVar5 == 0 || param_9[1] != 6) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0xaa);
    iVar5 = iVar5 + -1;
  } while( true );
}
