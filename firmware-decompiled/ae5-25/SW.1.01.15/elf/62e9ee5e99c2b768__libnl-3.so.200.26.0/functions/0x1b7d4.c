// 功能：实现 nlmsg_attrlen：处理相关业务逻辑；调用 nlmsg_datalen，读写参数对象字段，返回处理结果。
// 名称：nlmsg_attrlen
// 地址：0x1b7d4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nlmsg_attrlen(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = nlmsg_datalen();
  uVar2 = iVar1 - (param_2 + 3U & 0xfffffffc);
  return uVar2 & ~((int)uVar2 >> 0x1f);
}
