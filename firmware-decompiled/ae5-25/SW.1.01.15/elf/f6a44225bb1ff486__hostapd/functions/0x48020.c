// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvmsg、__cmsg_nxthdr、memset、FUN_000229e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048020
// 地址：0x48020
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00048020(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ssize_t sVar3;
  cmsghdr *__cmsg;
  size_t sVar4;
  iovec local_aec;
  msghdr local_ae4;
  undefined1 *local_ac8;
  undefined1 *local_ac4;
  int local_ac0;
  size_t sStack_abc;
  undefined1 auStack_ab8 [152];
  cmsghdr acStack_a20 [42];
  undefined1 auStack_820 [14];
  undefined1 auStack_812 [2034];

  local_ae4.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ae4.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ae4.msg_name = (void *)0x0;
  local_ae4.msg_iov = &local_aec;
  local_ae4.msg_iovlen = 1;
  local_aec.iov_len = 0x800;
  local_ae4.msg_control = acStack_a20;
  local_ae4.msg_controllen = 0x200;
  local_aec.iov_base = auStack_820;
  sVar3 = recvmsg(param_1,&local_ae4,0x2000);
  if (0xd < sVar3) {
    sVar4 = 0;
    bVar2 = false;
    bVar1 = false;
    if (local_ae4.msg_controllen < 0xc) {
      __cmsg = (cmsghdr *)0x0;
    }
    else {
      __cmsg = local_ae4.msg_control;
    }
    for (; __cmsg != (cmsghdr *)0x0; __cmsg = __cmsg_nxthdr(&local_ae4,__cmsg)) {
      if (__cmsg->cmsg_level == 1) {
        if (__cmsg->cmsg_type == 0x29) {
          sVar4 = __cmsg[1].cmsg_len;
          bVar2 = true;
        }
      }
      else if (((__cmsg->cmsg_level == 0x107) && (__cmsg->cmsg_type == 0x10)) &&
              ((char)__cmsg[1].cmsg_level == '\x04')) {
        bVar1 = true;
      }
    }
    if ((bVar1) && (bVar2)) {
      memset(auStack_ab8,0,0x98);
      local_ac4 = auStack_812;
      local_ac0 = sVar3 + -0xe;
      local_ac8 = auStack_820;
      sStack_abc = sVar4;
      FUN_000229e0(*(undefined4 *)(param_2 + 0x40),0x25,&local_ac8);
    }
  }
  return;
}
