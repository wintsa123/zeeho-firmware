// 功能：实现 UI_method_set_data_duplicator：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：UI_method_set_data_duplicator
// 地址：0x1565ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 UI_method_set_data_duplicator(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return 0;
}
