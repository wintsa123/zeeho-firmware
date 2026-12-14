// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001be42、std::__cxx11::string::_M_dispose、operator_delete，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d70e
// 地址：0x1d70e
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001d70e(undefined4 param_1,void *param_2)

{
  void *pvVar1;

  while (param_2 != (void *)0x0) {
    FUN_0001d70e(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    FUN_0001be42((int)param_2 + 0x28);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}
