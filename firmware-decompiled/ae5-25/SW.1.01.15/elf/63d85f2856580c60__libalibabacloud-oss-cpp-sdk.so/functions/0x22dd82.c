// 功能：功能未能确认；函数体调用了 FUN_0022a4ee。
// 名称：FUN_0022dd82
// 地址：0x22dd82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022dd82(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  puVar1 = (undefined1 *)
           __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_18);
  uVar2 = FUN_0022a4ee(param_1,*puVar1);
  return uVar2;
}
