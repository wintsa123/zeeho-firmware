// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415703bc、FUN_4156f0da、FUN_4157026c，根据条件分支处理，返回处理结果。
// 名称：FUN_4157040e
// 地址：0x4157040e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4157040e(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  FUN_415703bc(param_2);
  iVar1 = *param_2;
  iVar3 = *(int *)(iVar1 + 0xc) + -0xc;
  iVar5 = *(int *)(iVar1 + 4) * 0xc + iVar3;
  FUN_4156f0da(param_1,iVar1 + iVar5,iVar3,iVar5,param_4);
  iVar1 = *param_2;
  uVar2 = *(int *)(iVar1 + 4) - 1;
  uVar6 = 0;
  uVar4 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar4 < (int)uVar2) {
    uVar6 = 8;
    uVar4 = uVar2;
  }
  else if ((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < (int)uVar4 >> 1)) {
    uVar6 = 8;
    uVar4 = uVar2;
  }
  FUN_4157026c(param_2,uVar2,uVar4,uVar6);
  return param_1;
}
