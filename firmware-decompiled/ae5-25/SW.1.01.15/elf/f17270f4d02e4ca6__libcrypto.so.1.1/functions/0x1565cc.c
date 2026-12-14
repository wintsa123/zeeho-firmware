// 功能：实现 UI_method_set_reader：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_set_reader
// 地址：0x1565cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_reader(UI_METHOD *method,reader *reader)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(reader **)(method + 0x10) = reader;
  return 0;
}
