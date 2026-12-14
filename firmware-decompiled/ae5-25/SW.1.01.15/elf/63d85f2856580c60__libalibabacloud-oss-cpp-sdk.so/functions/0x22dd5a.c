// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a3e4。
// 名称：FUN_0022dd5a
// 地址：0x22dd5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0022dd5a(undefined4 param_1,
            reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined1 *)
           std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
           operator*(param_2);
  uVar2 = FUN_0022a3e4(param_1,*puVar1);
  return uVar2;
}
