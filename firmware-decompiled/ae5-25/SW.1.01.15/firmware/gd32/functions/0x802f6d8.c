// 功能：保存通道阶段，依据 0x802fdf4 的结果推进偏移 0x13 的状态字节，并返回变更前的阶段。
// 名称：FUN_0802f6d8
// 地址：0x802f6d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0802f6d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;

  iVar4 = _DAT_20000228 + param_1 * 0x18;
  cVar1 = *(char *)(iVar4 + 0x13);
  cVar5 = cVar1;
  if (cVar1 == '\0') {
    iVar3 = FUN_0802fdf4(iVar4,param_1,0,param_1 * 3,param_4);
    if (iVar3 == 3) {
      cVar5 = '\x01';
      goto LAB_0802f742;
    }
LAB_0802f710:
    iVar6 = iVar3;
    if (iVar3 == 1) {
      cVar1 = '\0';
      goto LAB_0802f718;
    }
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = FUN_0802fdf4(iVar4,param_1,1,param_1 * 3,param_4);
      if (iVar3 != 3) goto LAB_0802f710;
      cVar5 = '\x02';
LAB_0802f742:
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar4 + 8) = uVar2;
      goto LAB_0802f718;
    }
    iVar3 = param_1;
    iVar6 = 3;
  }
  uVar2 = FUN_0803e584(iVar3);
  *(undefined4 *)(iVar4 + 8) = uVar2;
  if (iVar6 == 4) {
    FUN_0802f5f8(param_1);
    cVar1 = '\x02';
  }
  else {
    cVar1 = '\0';
  }
LAB_0802f718:
  if (*(char *)(iVar4 + 0x13) != cVar5) {
    *(char *)(iVar4 + 0x13) = cVar5;
  }
  return cVar1;
}
