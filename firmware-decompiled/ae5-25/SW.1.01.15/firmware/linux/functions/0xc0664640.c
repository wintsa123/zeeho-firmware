// 功能：向对端发送 RST 并终止连接：设置错误后调用 tcp_done 完成套接字清理。
// 名称：tcp_reset
// 地址：0xc0664640
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_reset(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = *(char *)(param_1 + 0x12);
  if (cVar1 == '\a') {
    return;
  }
  if (cVar1 == '\b') {
    *(undefined4 *)(param_1 + 300) = 0x20;
    iVar2 = *(int *)(param_1 + 0x50);
  }
  else {
    if (cVar1 == '\x02') {
      *(undefined4 *)(param_1 + 300) = 0x6f;
    }
    else {
      *(undefined4 *)(param_1 + 300) = 0x68;
    }
    iVar2 = *(int *)(param_1 + 0x50);
  }
  if (-1 < iVar2 << 0x1f) {
    (**(code **)(param_1 + 0x1b0))(param_1);
  }
  tcp_done(param_1);
  return;
}
