// 功能：功能未能确认；可见对 hash_table_state_is_valid 的调用。
// 名称：aws_hash_table_is_valid
// 地址：0x567df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_hash_table_is_valid(int *param_1)

{
  int iVar1;
  undefined1 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     (iVar1 = hash_table_state_is_valid(*param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
