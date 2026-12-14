// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e60148、DAT_41e5fe54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41db835c
// 地址：0x41db835c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41db835c(int *param_1)

{
  undefined *puVar1;

  if ((param_1[0xf] << 0x1f < 0) && (*param_1 << 0x1c < 0)) {
    if (param_1[0x1b] < 1) {
      puVar1 = &DAT_41e60148;
    }
    else {
      puVar1 = &DAT_41e5fe54;
    }
    param_1[0x26] = (int)puVar1;
    *(undefined **)(param_1[0x17] + 0x90) = &DAT_41e5fe54;
  }
  return;
}
