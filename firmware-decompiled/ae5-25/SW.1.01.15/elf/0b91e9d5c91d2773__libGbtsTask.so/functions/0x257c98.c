// 功能：写入 PtrValue。
// 名称：writePtrValue
// 地址：0x257c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void writePtrValue(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    puVar2 = (undefined1 *)(param_2 + -1);
    param_1 = param_1 + -1;
    do {
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
      *param_1 = *puVar2;
    } while (puVar2 != (undefined1 *)(param_2 + 3));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
