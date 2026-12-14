// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024560，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000245e0
// 地址：0x245e0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000245e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(int *)(param_1 + 0x74) == 0) ||
     (*(undefined4 **)(param_1 + 0x5c) != &QArrayData::shared_null)) {
    return;
  }
  FUN_00024560(param_1,param_2,param_3);
  return;
}
