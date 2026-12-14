// 功能：实现 asGetChannelNumber：查询、读取或获取所需数据；操作全局量 DAT_00032258，根据条件分支处理，返回处理结果。
// 名称：asGetChannelNumber
// 地址：0x2c1e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* asGetChannelNumber(unsigned int) */

undefined4 asGetChannelNumber(uint param_1)

{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_00032258 + param_1 * 4);
  }
  return 2;
}
