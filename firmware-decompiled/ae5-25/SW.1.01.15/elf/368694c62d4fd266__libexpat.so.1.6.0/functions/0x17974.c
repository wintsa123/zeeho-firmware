// 功能：实现 XML_SetReturnNSTriplet：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0xfffffffd。
// 名称：XML_SetReturnNSTriplet
// 地址：0x17974
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetReturnNSTriplet(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1) {
    *(bool *)(param_1 + 0xed) = param_2 != 0;
  }
  return;
}
