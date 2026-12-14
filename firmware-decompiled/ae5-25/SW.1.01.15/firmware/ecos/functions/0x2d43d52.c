// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 LAB_ram_02d43e26、LAB_ram_02d43e4e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d43d52
// 地址：0x2d43d52
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d43d52(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x11e0);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x20);
  }
  iVar3 = *(int *)(param_1 + 0x11cc);
  iVar1 = (short)iVar7 * 1000;
  if (iVar1 == 0) {
    iVar7 = *(int *)(param_1 + 0x11dc);
    return (int)(iVar7 * (uint)(iVar7 < iVar3) | iVar3 * (uint)(iVar3 <= iVar7)) / 1000;
  }
  iVar6 = *(int *)(param_1 + 0x11d4);
  iVar5 = *(int *)(param_1 + 0x11d8);
  if (((iVar3 < iVar1) || (iVar6 < iVar1)) || (iVar1 < iVar5)) {
    uVar4 = iVar3 * (uint)(iVar3 < iVar6) | iVar6 * (uint)(iVar6 <= iVar3);
    return (int)(uVar4 * (iVar5 <= (int)uVar4) | iVar5 * (uint)((int)uVar4 < iVar5)) / 1000;
  }
  if (0xff < *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if ((*(int *)(param_1 + 0x11b8) == 0) && (*(int *)(param_2 + 0x40) == 0)) {
    return iVar7;
  }
  if (*(int *)(param_1 + 0x11dc) < iVar1) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0x100;
      FUN_ram_02d10b6c(param_1 + 0x10,0,8);
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (iVar7 == 0x10) {
        return 0xc;
      }
      return 8;
    }
    if (*(int *)(param_1 + 0x18) < 1) {
LAB_ram_02d43e26:
      *(undefined4 *)(param_2 + 0x58) = 1;
      *(int *)(param_2 + 0x38) =
           (*(int *)(param_2 + 0x38) * 5) / (-5 - *(int *)(param_2 + 0x18)) +
           *(int *)(param_2 + 0x38);
      return iVar7;
    }
    uVar2 = 0xfffffffe;
  }
  else {
    if (iVar1 < *(int *)(param_1 + 0x11dc)) {
      if (*(int *)(param_2 + 0x40) == 0) {
        uVar2 = 1;
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_ram_02d43e26;
        goto LAB_ram_02d43e4e;
      }
      if (iVar7 == 8) {
        iVar7 = 0xc;
      }
      else {
        iVar7 = 0x10;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_ram_02d10b6c(param_1 + 0x10,0,8);
    }
    else if (-1 < *(int *)(param_1 + 0x1c)) {
      return iVar7;
    }
    uVar2 = 1;
  }
LAB_ram_02d43e4e:
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  return iVar7;
}
