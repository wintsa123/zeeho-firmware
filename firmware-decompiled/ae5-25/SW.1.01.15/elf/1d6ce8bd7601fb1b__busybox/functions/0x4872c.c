// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004872c
// 地址：0x4872c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004872c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = DAT_000d9a80;
  puVar3 = *(undefined4 **)(DAT_000d9a80 + 0x38);
  if (*(undefined4 **)(DAT_000d9a80 + 0x38) == param_1) {
    *(undefined4 *)(DAT_000d9a80 + 0x38) = *param_1;
  }
  else {
    do {
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar2;
    } while (puVar3 != param_1);
    *puVar2 = *param_1;
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  if (*(int *)(iVar1 + 0x38) != 0) {
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x10);
  }
  return;
}
