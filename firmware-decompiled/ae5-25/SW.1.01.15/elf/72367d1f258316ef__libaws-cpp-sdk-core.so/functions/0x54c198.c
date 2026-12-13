// 功能：功能未能确认；可见对 aws_hash_table_find 的调用。
// 名称：aws_profile_property_get_sub_property
// 地址：0x54c198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_property_get_sub_property(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = aws_hash_table_find(param_1 + 0xc,param_2,&local_c);
  if ((iVar1 == 0) && (local_c != 0)) {
    uVar2 = *(undefined4 *)(local_c + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
