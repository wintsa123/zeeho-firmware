// 功能：功能未能确认；可见对 DH_get0_key 的调用。
// 名称：FUN_005026dc
// 地址：0x5026dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005026dc(undefined4 *param_1)

{
  undefined4 local_c;

  local_c = 0;
  DH_get0_key(*param_1,&local_c,0);
  return local_c;
}
