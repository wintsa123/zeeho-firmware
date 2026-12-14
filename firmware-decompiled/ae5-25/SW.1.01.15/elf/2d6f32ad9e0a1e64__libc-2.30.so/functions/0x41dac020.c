// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_scratch_buffer_grow_preserve，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dac020
// 地址：0x41dac020
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dac020(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (*param_1 == 0) {
    return;
  }
  iVar2 = param_1[1] - param_1[2];
  iVar1 = __libc_scratch_buffer_grow_preserve(param_1 + 2);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  iVar1 = param_1[2];
  *param_1 = iVar1 + iVar2 + 4;
  param_1[1] = (param_1[3] & 0xfffffffcU) + iVar1;
  *(undefined4 *)(iVar1 + iVar2) = param_2;
  return;
}
