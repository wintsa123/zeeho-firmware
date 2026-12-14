// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_820532b0，根据条件分支处理，使用常量 0x4100bb19。
// 名称：FUN_4100bb1c
// 地址：0x4100bb1c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4100bb1c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)&DAT_820532b0;
    iVar2 = _DAT_820532b4;
  }
  else {
    puVar1 = (undefined4 *)(_rtld_global + param_2 * 0x4c + 0x38);
    iVar2 = *(int *)(_rtld_global + param_2 * 0x4c + 0x3c);
  }
  if (iVar2 == 0) {
    *puVar1 = 1;
    if (param_1 == 0) {
      param_1 = _DAT_820532c0;
    }
  }
  else {
    if (param_1 == 0) {
      return;
    }
    *puVar1 = 1;
  }
  puVar1[4] = param_1;
  puVar1[1] = *(undefined4 *)(_rtld_global + param_2 * 0x4c);
  puVar1[2] = 0x4100bb19;
  return;
}
