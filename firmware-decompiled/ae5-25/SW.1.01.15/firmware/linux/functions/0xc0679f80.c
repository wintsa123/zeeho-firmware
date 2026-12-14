// 功能：实现 listen 系统调用：加锁检查套接字类型为 SOCK_STREAM 且处于未连接状态，调用 inet_csk_listen_start 启动监听并保存 backlog，失败返回 -EINVAL。
// 名称：inet_listen
// 地址：0xc0679f80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0679fe0) */
/* WARNING: Removing unreachable block (ram,0xc0679fe8) */
/* WARNING: Removing unreachable block (ram,0xc0679ff8) */
/* WARNING: Removing unreachable block (ram,0xc0679ffa) */

int inet_listen(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[5];
  lock_sock_nested(iVar2,0);
  if (((*param_1 == 1) && ((short)param_1[1] == 1)) &&
     ((0x480 >> (uint)*(byte *)(iVar2 + 0x12)) << 0x1f < 0)) {
    if ((*(byte *)(iVar2 + 0x12) == 10) ||
       (iVar1 = inet_csk_listen_start(iVar2,param_2), iVar1 == 0)) {
      iVar1 = 0;
      *(undefined4 *)(iVar2 + 0x138) = param_2;
    }
  }
  else {
    iVar1 = -0x16;
  }
  release_sock(iVar2);
  return iVar1;
}
