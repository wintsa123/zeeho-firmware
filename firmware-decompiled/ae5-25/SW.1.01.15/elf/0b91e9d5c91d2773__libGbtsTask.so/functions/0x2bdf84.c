// 功能：功能未能确认；可见将 3 写入 iVar2 偏移 0xc 处的操作。
// 名称：cJSON_CreateNumber
// 地址：0x2bdf84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateNumber(void)

{
  int iVar1;
  int iVar2;
  double in_d0;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(double *)(iVar2 + 0x18) = in_d0;
    *(undefined4 *)(iVar2 + 0xc) = 3;
    *(int *)(iVar2 + 0x14) = (int)(longlong)in_d0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
