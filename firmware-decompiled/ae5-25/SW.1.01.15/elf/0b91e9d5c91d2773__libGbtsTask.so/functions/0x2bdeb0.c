// 功能：功能未能确认；可见将 2 写入 iVar2 偏移 0xc 处的操作。
// 名称：cJSON_CreateNull
// 地址：0x2bdeb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateNull(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
