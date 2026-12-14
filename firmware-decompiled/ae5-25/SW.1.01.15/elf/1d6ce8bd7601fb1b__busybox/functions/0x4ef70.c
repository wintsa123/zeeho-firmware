// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000955b4，操作全局量 DAT_000d9b7c、DAT_000d9ad0。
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
