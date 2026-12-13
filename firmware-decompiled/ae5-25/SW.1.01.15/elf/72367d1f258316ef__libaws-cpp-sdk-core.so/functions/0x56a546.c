// 功能：功能未能确认；可见对 aws_linked_hash_table_get_iteration_list 的调用。
// 名称：FUN_0056a546
// 地址：0x56a546
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a546(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = aws_linked_hash_table_get_iteration_list(param_1 + 8);
  iVar2 = FUN_0056a0a0(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0056a198(uVar1);
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
