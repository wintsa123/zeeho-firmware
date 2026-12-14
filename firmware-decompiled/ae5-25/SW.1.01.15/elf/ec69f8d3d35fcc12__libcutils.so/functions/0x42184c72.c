// 功能：实现 uevent_kernel_multicast_uid_recv：查询、读取或获取所需数据；调用 recvmsg、memset、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uevent_kernel_multicast_uid_recv
// 地址：0x42184c72
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

ssize_t uevent_kernel_multicast_uid_recv(int param_1,void *param_2,size_t param_3,int *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  iovec local_58;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_44 [24];
  msghdr local_2c;

  local_2c.msg_iov = &local_58;
  local_2c.msg_name = auStack_50;
  local_2c.msg_namelen = 0xc;
  local_2c.msg_iovlen = 1;
  local_2c.msg_control = auStack_44;
  local_2c.msg_controllen = 0x18;
  local_2c.msg_flags = 0;
  *param_4 = -1;
  local_58.iov_base = param_2;
  local_58.iov_len = param_3;
  sVar1 = recvmsg(param_1,&local_2c,0);
  if (0 < sVar1) {
    if (((0xb < local_2c.msg_controllen) && (local_2c.msg_control != (undefined1 *)0x0)) &&
       (*(int *)((int)local_2c.msg_control + 8) == 2)) {
      iVar3 = *(int *)((int)local_2c.msg_control + 0x10);
      *param_4 = iVar3;
      if ((local_48 != 0) && (iVar3 == 0 && local_4c == 0)) {
        return sVar1;
      }
    }
    memset(param_2,0,param_3);
    piVar2 = __errno_location();
    *piVar2 = 5;
    sVar1 = -1;
  }
  return sVar1;
}
