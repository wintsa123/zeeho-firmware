// 功能：实现 accept：调用协议 accept 获取新连接套接字并初始化，加入等待队列、继承文件描述符/套接字标志，设置新 sk 的阻塞/异步字段，返回 0 或错误码。
// 名称：inet_accept
// 地址：0xc067a690
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_accept(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 auStack_14 [2];

  auStack_14[0] = 0xffffffea;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0xc))
                    (*(int *)(param_1 + 0x14),param_3,auStack_14);
  if (iVar1 != 0) {
    lock_sock_nested(iVar1,0);
    if (-1 < (0x18a >> (uint)*(byte *)(iVar1 + 0x12)) << 0x1f) {
      warn_slowpath_null("net/ipv4/af_inet.c",0x2a5);
    }
    *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
    *(undefined4 *)(iVar1 + 0xb4) = param_2[3];
    param_2[5] = iVar1;
    *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
    *(undefined4 **)(iVar1 + 0x184) = param_2;
    __local_bh_enable_ip(0xc067a6be,0x200);
    *param_2 = 3;
    auStack_14[0] = 0;
    release_sock(iVar1);
  }
  return auStack_14[0];
}
