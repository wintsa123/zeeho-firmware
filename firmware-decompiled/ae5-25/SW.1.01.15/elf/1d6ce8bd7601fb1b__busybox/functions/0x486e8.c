// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、LAB_00048716，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000486e8
// 地址：0x486e8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000486e8(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
    iVar2 = *(int *)(param_1 + 4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      uVar1 = *(uint *)(iVar2 * 0x24 + *(int *)(param_1 + 0x1c) + 0x10);
      if ((*(char *)(DAT_000d9a80 + 0x40) == '\0') || (uVar1 != 0)) goto LAB_00048716;
    }
    uVar1 = 0;
LAB_00048716:
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = (uint)(uVar1 == 0);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
