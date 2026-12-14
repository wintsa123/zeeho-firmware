// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d422、0x2d35b、0x2d43b，返回处理结果。
// 名称：FUN_ram_02d8cc9e
// 地址：0x2d8cc9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8cc9e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0x2d422) == '\0') {
    if (*(char *)(iVar1 + 0x2d35b) != '\x03') {
      return 1;
    }
    if (*(char *)(iVar1 + 0x2d43b) != '\0') {
      return 3;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x2d43b) == '\0') {
      return 1;
    }
    if (*(char *)(iVar1 + 0x2d2ce) != '\0') {
      return 3;
    }
  }
  return 2;
}
