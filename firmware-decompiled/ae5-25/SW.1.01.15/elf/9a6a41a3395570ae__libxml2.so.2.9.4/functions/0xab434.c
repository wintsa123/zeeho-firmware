// 功能：实现 xmlTextReaderByteConsumed：处理相关业务逻辑；调用 xmlByteConsumed，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderByteConsumed
// 地址：0xab434
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderByteConsumed(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlByteConsumed();
  return uVar1;
}
