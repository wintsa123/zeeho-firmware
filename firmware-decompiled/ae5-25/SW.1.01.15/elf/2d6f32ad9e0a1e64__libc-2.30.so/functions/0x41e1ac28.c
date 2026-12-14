// 功能：实现 __netlink_assert_response：处理异常、断言或终止执行流程；调用 coprocessor_movefromRt、getsockname、snprintf、fcntl、d，使用字符串 "Unexpected error %d on netlink descriptor %d.…"，根据条件分支处理。
// 名称：__netlink_assert_response
// 地址：0x41e1ac28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __netlink_assert_response(int param_1,size_t param_2)

{
  int iVar1;
  uint param3;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  socklen_t local_e4;
  sockaddr local_e0 [12];

  if ((int)param_2 < 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_e4 = 0x80;
    param3 = *(uint *)((undefined *)0x8 + iVar2);
    iVar1 = getsockname(param_1,local_e0,&local_e4);
    if (iVar1 < 0) {
      snprintf((char *)local_e0,200,"Unexpected error %d on netlink descriptor %d.\n",param3,param_1
              );
    }
    else {
      if ((((local_e0[0].sa_family == 0x10) && (param3 != 9 && (param3 & 0xfffffffb) != 0x6b)) &&
          (param3 != 0x58)) &&
         ((param3 != 0xb || ((iVar1 = fcntl(param_1,3,0), -1 < iVar1 && (-1 < iVar1 << 0x14)))))) {
        *(uint *)((undefined *)0x8 + iVar2) = param3;
        return;
      }
      snprintf((char *)local_e0,200,
               "Unexpected error %d on netlink descriptor %d (address family %d).\n",param3,param_1,
               (uint)local_e0[0].sa_family);
    }
  }
  else {
    if (0xf < (int)param_2) {
      return;
    }
    local_e4 = 0x80;
    iVar1 = getsockname(param_1,local_e0,&local_e4);
    if (iVar1 < 0) {
      snprintf((char *)local_e0,200,"Unexpected netlink response of size %zd on descriptor %d\n",
               param_2,param_1);
    }
    else {
      snprintf((char *)local_e0,200,
               "Unexpected netlink response of size %zd on descriptor %d (address family %d)\n",
               param_2,param_1,(uint)local_e0[0].sa_family);
    }
  }
                    /* WARNING: Subroutine does not return */
  __libc_fatal(local_e0);
}
