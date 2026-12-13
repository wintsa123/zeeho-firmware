// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00093410
// 地址：0x93410
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093410(int param_1)

{
  char *pcVar1;
  uint uVar2;

  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return 1;
    }
    uVar2 = (uint)(byte)(*pcVar1 - 9);
  } while ((uVar2 < 0x18) && ((int)((0x800013U >> uVar2) << 0x1f) < 0));
  return 0;
}
