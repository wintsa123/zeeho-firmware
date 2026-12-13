// 功能：读取 uint8。
// 名称：read_uint8
// 地址：0x28425c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_uint8(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)*param_1;
  *param_1 = puVar2 + 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*puVar2);
  }
  return;
}
