// 功能：实现 genlmsg_valid_hdr：处理相关业务逻辑；调用 nlmsg_valid_hdr、nlmsg_data、genlmsg_len，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genlmsg_valid_hdr
// 地址：0x12694
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool genlmsg_valid_hdr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = nlmsg_valid_hdr(param_1,4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return false;
  }
  nlmsg_data(param_1);
  uVar2 = genlmsg_len();
  return (param_2 + 3U & 0xfffffffc) <= uVar2;
}
