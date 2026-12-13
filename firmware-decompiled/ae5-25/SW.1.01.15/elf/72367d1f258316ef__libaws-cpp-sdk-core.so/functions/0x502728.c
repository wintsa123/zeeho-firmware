// 功能：功能未能确认；可见对 DH_get0_pqg 的调用。
// 名称：FUN_00502728
// 地址：0x502728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00502728(undefined4 *param_1)

{
  undefined4 local_c;

  local_c = 0;
  DH_get0_pqg(*param_1,0,0,&local_c);
  return local_c;
}
