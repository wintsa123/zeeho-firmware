// 功能：功能未能确认；函数体调用了 FUN_000955b4。
// 名称：FUN_0004ef70
// 地址：0x4ef70
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004ef70(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000955b4(0x10);
  *puVar1 = 0xf;
  puVar1[2] = DAT_000d9b7c;
  puVar1[3] = DAT_000d9ad0;
  return;
}
