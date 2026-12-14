// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_get_error_ptr、FUN_00011920，根据条件分支处理。
// 名称：FUN_00011a78
// 地址：0x11a78
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011a78(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)png_get_error_ptr();
  if ((int)((uint)*(byte *)*puVar1 << 0x1e) < 0) {
    FUN_00011920(puVar1,1,param_2);
    return;
  }
  return;
}
