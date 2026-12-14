// 功能：实现 nl_send_simple：设置、写入或发送数据；调用 nlmsg_alloc_simple、nlmsg_append、nl_send_auto、nlmsg_free，根据条件分支处理，返回处理结果。
// 名称：nl_send_simple
// 地址：0x1cd68
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_send_simple(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_alloc_simple(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    if ((param_4 == 0 || param_5 == 0) ||
       (iVar2 = nlmsg_append(iVar1,param_4,param_5,4), -1 < iVar2)) {
      iVar2 = nl_send_auto(param_1,iVar1);
    }
    nlmsg_free(iVar1);
  }
  return iVar2;
}
