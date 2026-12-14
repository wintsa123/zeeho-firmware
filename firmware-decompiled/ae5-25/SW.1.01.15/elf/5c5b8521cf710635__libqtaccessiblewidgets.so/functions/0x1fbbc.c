// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa10、FUN_0001fa38、FUN_0001e540，操作全局量 LAB_0001fc10，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fbbc
// 地址：0x1fbbc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001fbbc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  uVar2 = FUN_0001fa10();
  FUN_0001fa38(&local_1c,uVar2,1);
  iVar3 = (**(code **)(*param_2 + 0xc))(param_2);
  iVar4 = local_1c[2];
  if (local_1c[3] - iVar4 < 1) {
LAB_0001fc10:
    iVar3 = -1;
  }
  else {
    piVar1 = local_1c + iVar4 + 4;
    do {
      piVar5 = piVar1;
      if (local_1c + local_1c[3] + 4 == piVar5) goto LAB_0001fc10;
      piVar1 = piVar5 + 1;
    } while (iVar3 != *piVar5);
    iVar3 = (int)piVar5 - (int)(local_1c + iVar4 + 4) >> 2;
  }
  FUN_0001e540(&local_1c);
  return iVar3;
}
