// 功能：功能未能确认。
// 名称：tbdaddr_copy_to_bd_addr
// 地址：0x259880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_copy_to_bd_addr(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(param_2 + 8);
  *param_1 = *(undefined4 *)(param_2 + 4);
  param_1[1] = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*param_2);
  }
  return;
}
