// 功能：实现 XML_SetHashSalt：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0xfffffffd、0x1f0，返回处理结果。
// 名称：XML_SetHashSalt
// 地址：0x17a9c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool XML_SetHashSalt(int param_1,undefined4 param_2)

{
  bool bVar1;

  bVar1 = (*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x1f0) = param_2;
  }
  return bVar1;
}
