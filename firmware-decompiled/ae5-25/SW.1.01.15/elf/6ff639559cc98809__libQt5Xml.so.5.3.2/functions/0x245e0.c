// 功能：功能未能确认；函数体调用了 FUN_00024560。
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
