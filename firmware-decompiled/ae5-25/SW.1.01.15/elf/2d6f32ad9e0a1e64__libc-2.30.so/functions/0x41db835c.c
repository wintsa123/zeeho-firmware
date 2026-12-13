// 功能：功能未能确认；检查条件 param_1[0x1b] < 1。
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
