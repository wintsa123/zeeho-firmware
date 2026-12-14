// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string，包含循环遍历，读写参数对象字段。
// 名称：FUN_000123c4
// 地址：0x123c4
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_000123c4(undefined4 param_1,string *param_2,string *param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    std::__cxx11::string::string(param_2,param_3);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    param_2 = param_2 + 0x1c;
  }
  return;
}
