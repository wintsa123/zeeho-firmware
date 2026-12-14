// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f50c，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005cc30
// 地址：0x5cc30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005cc30(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = DAT_000d9a80;
  uVar2 = *DAT_000d9a80 + 1;
  *DAT_000d9a80 = uVar2;
  if (puVar1[1] < uVar2) {
    return;
  }
  if (uVar2 == puVar1[1]) {
    param_1 = 0x2b;
  }
  FUN_0008f50c(param_1);
  return;
}
