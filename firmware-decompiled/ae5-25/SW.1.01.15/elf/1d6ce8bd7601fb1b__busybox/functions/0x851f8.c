// 功能：功能未能确认；函数体调用了 FUN_0008a740、FUN_0008a630。
// 名称：FUN_000851f8
// 地址：0x851f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000851f8(void)

{
  if (DAT_000d9dcc == 0) {
    DAT_000d9dcc = FUN_0008a740("/etc/shells",&DAT_000c66cd);
    if (DAT_000d9dcc == 0) {
      DAT_000d9dcc = FUN_0008a630("/bin/sh\n/bin/csh\n",0x11,&DAT_000c66dd);
    }
  }
  return;
}
