// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_001527e4
// 地址：0x1527e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015281a) */

void FUN_001527e4(int param_1,void *param_2)

{
  size_t __n;

  if ((*(ushort *)(param_1 + 0x18) & 0x700) == 0) {
    __n = 0x20;
  }
  else {
    __n = 0x30;
  }
  memcpy(param_2,(void *)(param_1 + 0x1d),__n);
  return;
}
