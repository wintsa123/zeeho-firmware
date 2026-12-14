// 功能：实现 xmlBufGetAllocationScheme：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlBufGetAllocationScheme
// 地址：0x82280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufGetAllocationScheme(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0xc);
}
