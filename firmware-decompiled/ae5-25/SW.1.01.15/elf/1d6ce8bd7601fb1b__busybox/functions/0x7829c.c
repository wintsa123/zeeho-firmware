// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078238、FUN_0007800c，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0007829c
// 地址：0x7829c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007829c(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = DAT_000d9a80;
  uVar2 = DAT_000d9a80[7];
  uVar3 = DAT_000d9a80[5];
  if (DAT_000d9a98 << 0x18 < 0) {
    if (uVar3 < *DAT_000d9a80) {
      *DAT_000d9a80 = uVar3;
    }
    if (puVar1[6] + 1 < *(int *)(*(int *)(puVar1[0xe] + *puVar1 * 4) + -4) + uVar2) {
      FUN_00078238((puVar1[6] + 1) - uVar2);
      FUN_0007800c();
      return;
    }
  }
  else {
    if (uVar3 + 1 < *DAT_000d9a80 + uVar2) {
      *DAT_000d9a80 = (uVar3 + 1) - uVar2;
    }
    if ((int)*puVar1 < 0) {
      *puVar1 = 0;
    }
  }
  return;
}
