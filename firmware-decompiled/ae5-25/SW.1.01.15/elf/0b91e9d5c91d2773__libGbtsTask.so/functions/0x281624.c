// 功能：功能未能确认；可见对 rfc_get_reg_server_chan 的调用。
// 名称：FUN_00281624
// 地址：0x281624
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00281624(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  iVar1 = __stack_chk_guard;
  bVar3 = *(byte *)(*(int *)(*param_1 + 8) + 10);
  do {
    if (bVar3 < 0x1e) {
      bVar3 = bVar3 + 1;
    }
    else {
      bVar3 = 1;
    }
    iVar2 = rfc_get_reg_server_chan(param_1,bVar3);
  } while (iVar2 != 0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
