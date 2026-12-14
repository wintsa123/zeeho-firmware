// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415a7e74、FUN_415a7dd6，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415a57ce
// 地址：0x415a57ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a57ce(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  for (iVar2 = 0; iVar1 = FUN_415a7e74(param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    iVar1 = FUN_415a7dd6(*(undefined4 *)(*param_1 + (*(int *)(*param_1 + 8) + iVar2) * 4 + 0x10));
    iVar3 = iVar3 + iVar1 + 1;
  }
  return iVar3;
}
