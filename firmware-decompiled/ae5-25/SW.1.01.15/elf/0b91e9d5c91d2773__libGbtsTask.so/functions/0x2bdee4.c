// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0xc 处的操作。
// 名称：cJSON_CreateTrue
// 地址：0x2bdee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateTrue(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_002bc0b0();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
