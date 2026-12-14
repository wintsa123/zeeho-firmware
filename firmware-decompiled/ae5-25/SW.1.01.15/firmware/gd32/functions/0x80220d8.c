// 功能：检查四字节记录是否全为字符零，全部相同返回 1。
// 名称：FUN_080220d8
// 地址：0x80220d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080220d8(void)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = &DAT_20007ec8;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '0') {
      return 0;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != &DAT_20007ecc);
  return 1;
}
