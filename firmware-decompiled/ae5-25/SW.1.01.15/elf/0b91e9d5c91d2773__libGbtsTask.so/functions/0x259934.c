// 功能：功能未能确认。
// 名称：tbdaddr_copy_from_bd_addr
// 地址：0x259934
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_copy_from_bd_addr(undefined1 *param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  iVar2 = __stack_chk_guard;
  uVar3 = param_3[1];
  *(undefined4 *)(param_1 + 4) = *param_3;
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
