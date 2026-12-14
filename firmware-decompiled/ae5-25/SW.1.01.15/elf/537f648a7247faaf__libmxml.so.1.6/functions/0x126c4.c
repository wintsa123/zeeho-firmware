// 功能：实现 mxmlEntityGetName：查询、读取或获取所需数据；操作全局量 DAT_000151d7、DAT_000151da，根据条件分支处理，返回处理结果。
// 名称：mxmlEntityGetName
// 地址：0x126c4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined * mxmlEntityGetName(int param_1)

{
  if (param_1 == 0x3c) {
    return &DAT_000151d7;
  }
  if (param_1 < 0x3d) {
    if (param_1 == 0x22) {
      return &DAT_000151da;
    }
    if (param_1 == 0x26) {
      return &DAT_000151d3;
    }
  }
  else if (param_1 == 0x3e) {
    return &DAT_000151df;
  }
  return (undefined *)0x0;
}
