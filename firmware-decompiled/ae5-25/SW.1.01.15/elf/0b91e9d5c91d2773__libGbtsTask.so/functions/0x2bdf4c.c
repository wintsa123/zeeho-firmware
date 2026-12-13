// 功能：功能未能确认；函数体调用了 FUN_002bc0b0。
// 名称：cJSON_CreateBool
// 地址：0x2bdf4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateBool(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0xc) = (uint)(param_1 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
