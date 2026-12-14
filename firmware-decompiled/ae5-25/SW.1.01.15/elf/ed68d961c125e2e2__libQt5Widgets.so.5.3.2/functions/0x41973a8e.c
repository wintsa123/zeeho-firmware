// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_4195ff1a、FUN_41975c6c，操作全局量 PTR_LAB_4197387c_1_41a2f48c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41973a8e
// 地址：0x41973a8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41973a8e(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1[1];
  *param_1 = &PTR_LAB_4197387c_1_41a2f48c;
  for (iVar3 = 0; iVar1 = FUN_4195fee0(iVar4 + 0x8c), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar4 + 0x8c,iVar3);
    if (*piVar2 != 0) {
      *(undefined4 *)(*(int *)(*piVar2 + 4) + 0x7c) = 0xffffffff;
    }
  }
  FUN_41975c6c(param_1);
  return param_1;
}
