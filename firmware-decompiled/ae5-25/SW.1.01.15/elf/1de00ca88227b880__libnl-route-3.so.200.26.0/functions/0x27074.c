// 功能：实现 flnl_request_get_tos：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：flnl_request_get_tos
// 地址：0x27074
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint flnl_request_get_tos(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x30);
  }
  return uVar1;
}
