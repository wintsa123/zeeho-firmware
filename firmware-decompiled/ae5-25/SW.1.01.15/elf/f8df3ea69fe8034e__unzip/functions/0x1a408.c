// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001a408
// 地址：0x1a408
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001a408(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;

  do {
    while( true ) {
      bVar1 = *param_2;
      uVar2 = (uint)bVar1;
      if (-1 < (int)(uVar2 << 0x18)) break;
      if (DAT_0003f748 != 0) {
        bVar1 = *(byte *)(DAT_0003f748 + (uVar2 & 0x7f));
      }
      *param_1 = bVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *param_1 = bVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (uVar2 != 0);
  return;
}
