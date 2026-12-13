// 功能：功能未能确认；函数体调用了 FUN_0009ddd4。
// 名称：FUN_0008c720
// 地址：0x8c720
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008c720(void)

{
  undefined4 in_r3;

  while (DAT_000da4c8 != 0) {
    FUN_0009ddd4(&DAT_000da4c8,&DAT_000da4cc,DAT_000da4c8,1,in_r3);
  }
  return;
}
