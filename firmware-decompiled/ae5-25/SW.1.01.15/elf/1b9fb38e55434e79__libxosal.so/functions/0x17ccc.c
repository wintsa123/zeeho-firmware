// 功能：功能未能确认；可见对 ioctl、close 的调用。
// 名称：chunkmem_close
// 地址：0x17ccc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* chunkmem_close(int, unsigned char*) */

void chunkmem_close(int param_1,uchar *param_2)

{
  int iVar1;
  undefined1 auStack_2c [4];
  uchar *local_28;

  if (param_1 < 0) {
    printf("invalid fd:%d.\n",param_1);
    return;
  }
  local_28 = param_2;
  iVar1 = ioctl(param_1,0x40244303,auStack_2c);
  if (iVar1 != 0) {
    printf("free mem(0x%x) failed\n",(uint)local_28);
  }
  close(param_1);
  return;
}
