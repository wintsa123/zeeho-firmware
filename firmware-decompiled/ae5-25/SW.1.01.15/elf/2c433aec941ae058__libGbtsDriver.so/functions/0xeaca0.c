// 功能：QCA6125 补丁 0x25620，保存中断状态后检查对象编号及全局标志，按条件构造 8 字节报告，退出时恢复嵌套中断状态。
// 名称：FUN_000eaca0
// 地址：0xeaca0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25620 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eaca0(uint param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  byte bVar12;
  bool bVar13;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;

  iVar11 = 0;
  bVar13 = true;
  bVar12 = 0;
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = isIRQinterruptsEnabled();
  }
  iStack_50 = 0;
  *_DAT_000256e0 = *_DAT_000256e0 << 1 | uVar8;
  iVar3 = _DAT_000256d4;
  disableIRQinterrupts();
  if (((param_3 == 0) || (*(char *)(_DAT_000256d4 + 0x1c) == '\0')) ||
     (iStack_38 = _DAT_000256d8, *(char *)(_DAT_000256d8 + 2) != '\0')) goto LAB_000258f0;
  uStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  if (param_1 < 0x17) {
    iVar9 = *(int *)(_DAT_000256e4 + param_1 * 8);
    if ((iVar9 != 0) && (*(char *)(param_1 * 8 + _DAT_000256e4 + 4) == '\x01')) {
      iVar11 = iVar9;
      if ((param_3 == 5) && (iVar7 = (*(code *)*_DAT_000256e8)(iVar9), iVar7 != 0)) {
        iStack_50 = (*(code *)*_DAT_000256ec)(iVar9);
        if (iStack_50 != 0) {
          bVar13 = *(char *)(*(int *)(*(int *)(iStack_50 + 0x14) + 0x164) + 0x1d) == '\0';
          bVar12 = *(byte *)(*(int *)(iStack_50 + 0x14) + 0xab) & 1;
        }
      }
      else {
        bVar13 = *(char *)(*(int *)(iVar9 + 0x164) + 0x1d) == '\0';
        bVar12 = *(byte *)(iVar9 + 0xab) & 1;
      }
    }
  }
  if ((*(char *)(_DAT_00025af8 + 0x18) == '\x02') && (uStack_20 == 0x1f)) {
    bVar13 = false;
    bVar12 = 1;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_48 = (*(code *)*_DAT_00025afc)();
  puVar5 = _DAT_00025b08;
  puVar4 = _DAT_00025b04;
  uStack_44 = CONCAT13((char)uStack_20,CONCAT12((char)param_3,0x50c));
  uStack_40 = CONCAT31(CONCAT12(uStack_40._3_1_,CONCAT11(bVar12,bVar13)),(char)iStack_1c);
  if (iStack_1c != 1) {
    if (param_3 == 5) {
      *(undefined1 *)(_DAT_00025b00 + 3) = 0;
      (*(code *)*puVar4)(1);
    }
    else if (param_3 != 7) goto LAB_00025840;
    (*(code *)*puVar4)(1);
    goto LAB_00025840;
  }
  switch(param_3) {
  case 5:
    *(undefined1 *)(_DAT_00025b00 + 3) = 1;
    (*(code *)*puVar4)(0);
    goto code_r0x000257b4;
  case 6:
    if (iVar11 != 0) {
      uStack_3c = CONCAT13(399 < *(uint *)((uint)*(byte *)(iVar11 + 0x1f2) * 0x50 + iRam00025b0c +
                                          0x10),(undefined3)uStack_3c);
    }
code_r0x000257b4:
    (*(code *)*puRam00025b10)(iVar11,iStack_50,&uStack_48,param_3);
    break;
  case 7:
    (*(code *)*_DAT_00025b04)(0);
    uStack_3c = CONCAT22(uStack_3c._2_2_,*(undefined2 *)(iRam00025b20 + 8));
    break;
  case 8:
    sVar6 = func_0x00055404(*puRam00025b18,uRam00025b14);
    uStack_3c = CONCAT22(uStack_3c._2_2_,sVar6 + 1);
  case 2:
    if (iVar11 != 0) {
      if ((int)((uint)*(byte *)(iVar11 + 0x308) << 0x1e) < 0) {
        (*(code *)*puRam00025b1c)
                  (uStack_20,((int)((uint)*(byte *)(iVar11 + 0x308) << 0x1d) >> 0x1f) + 1);
      }
      uStack_3c = CONCAT13(399 < *(uint *)((uint)*(byte *)(iVar11 + 0x1f2) * 0x50 + iRam00025b0c +
                                          0x10),(undefined3)uStack_3c);
    }
  default:
    (*(code *)*puVar5)(iVar11,&uStack_48,param_3);
  }
LAB_00025840:
  (*(code *)*_DAT_00025b24)(&uStack_48,0x10);
  if ((((iStack_1c == 1) && (iVar11 != 0)) && (param_3 == 2)) &&
     ((-1 < (int)((uint)*(byte *)(iVar11 + 0x308) << 0x1e) ||
      ((int)((uint)*(byte *)(iVar11 + 0x308) << 0x1d) < 0)))) {
    if (*(byte *)(_DAT_00025b28 + 5) < 2) {
      uVar8 = (uint)*(byte *)(_DAT_00025b2c + 0xc);
      iVar9 = (uint)*(byte *)(_DAT_00025b2c + 10) + (uint)*(byte *)(_DAT_00025b2c + 0xb);
    }
    else {
      iVar9 = (uint)*(byte *)(_DAT_00025b2c + 0xb) + (uint)*(byte *)(_DAT_00025b2c + 0xc);
      uVar8 = (uint)*(byte *)(_DAT_00025b2c + 10) << 1;
    }
    uVar8 = iVar9 + uVar8;
    if (*(char *)(_DAT_00025b30 + 0x14) != '\0') {
      uVar8 = uVar8 + 10;
    }
    uVar1 = *(undefined1 *)(iVar11 + 0x1f2);
    if (uVar8 < 0x65) {
      uVar10 = (undefined1)uVar8;
    }
    else {
      uVar10 = 100;
    }
    iVar11 = (*(code *)*_DAT_00025b34)();
    if (((iVar11 != 0) && (*_DAT_00025b38 != '\0')) &&
       ((*(char *)(iVar3 + 0x1c) != '\0' &&
        (uStack_30 = (uint)*(byte *)(iStack_38 + 2), uStack_30 == 0)))) {
      uStack_2c = uStack_30;
      uStack_30 = (*(code *)*_DAT_00025afc)();
      uStack_2c = CONCAT13(uVar10,CONCAT12(uVar1,0x330c));
      (*(code *)*_DAT_00025b40)(0x80,&uStack_30,8);
    }
  }
LAB_000258f0:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((*_DAT_00025b44 & 1) == 1);
  }
  *_DAT_00025b44 = *_DAT_00025b44 >> 1;
  return;
}
