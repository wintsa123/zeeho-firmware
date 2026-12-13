// 功能：功能未能确认；函数体调用了 FUN_0021ea64。
// 名称：FUN_0021fe72
// 地址：0x21fe72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021fe72(int *param_1,int param_2)

{
  undefined4 local_10;
  int local_c;

  local_c = param_2 * -0x20 + *param_1;
  FUN_0021ea64(&local_10,&local_c);
  return local_10;
}
