// 功能：实现 mxmlGetType：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：mxmlGetType
// 地址：0x145a6
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlGetType(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}
