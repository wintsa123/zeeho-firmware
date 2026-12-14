// 功能：实现 rtnl_link_get_kernel：查询、读取或获取所需数据；调用 rtnl_link_build_get_request、nl_send_auto、nlmsg_free、nl_pickup_keep_syserr、nl_wait_for_ack，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_get_kernel
// 地址：0x2d970
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_get_kernel(int param_1,int param_2,char *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];

  local_2c = 0;
  iVar2 = rtnl_link_build_get_request(param_2,param_3,&local_2c);
  if (-1 < iVar2) {
    iVar2 = nl_send_auto(param_1,local_2c);
    nlmsg_free(local_2c);
    if (-1 < iVar2) {
      iVar2 = nl_pickup_keep_syserr(param_1,0x2e695,&local_28,local_24);
      if (iVar2 < 0) {
        if (((local_24[0] == -0x16) && (param_3 != (char *)0x0 && param_2 < 1)) &&
           (*param_3 != '\0')) {
          iVar2 = -10;
        }
      }
      else {
        bVar1 = iVar2 == 0;
        *param_4 = local_28;
        iVar2 = 0;
        if (local_28 != 0 && bVar1) {
          if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
            nl_wait_for_ack(param_1);
            iVar2 = 0;
          }
          else {
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}
