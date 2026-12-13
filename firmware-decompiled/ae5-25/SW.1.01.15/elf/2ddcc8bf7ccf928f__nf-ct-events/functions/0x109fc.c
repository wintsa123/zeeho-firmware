// 功能：功能未能确认；函数体调用了 FUN_000109ac。
// 名称：_FINI_0
// 地址：0x109fc
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002106c == '\0') {
    FUN_000109ac();
    DAT_0002106c = '\x01';
  }
  return;
}
