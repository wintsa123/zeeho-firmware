// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::_M_dispose，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022fb6
// 地址：0x22fb6
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00022fb6(undefined4 param_1,string *param_2,string *param_3,int param_4)

{
  string *psVar1;
  bool bVar2;

  while (bVar2 = param_4 != 0, param_4 = param_4 + -1, bVar2) {
    std::__cxx11::string::string(param_2,param_3);
    psVar1 = param_3 + 0x18;
    param_3 = param_3 + 0x1c;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)psVar1;
    std::__cxx11::string::_M_dispose();
    param_2 = param_2 + 0x1c;
  }
  return;
}
