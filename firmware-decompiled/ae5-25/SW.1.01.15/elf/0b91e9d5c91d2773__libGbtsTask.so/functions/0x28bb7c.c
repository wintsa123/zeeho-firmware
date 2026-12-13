// 功能：功能未能确认；可见对 read_uint16 的调用。
// 名称：CsrBtMemCpyPack
// 地址：0x28bb7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMemCpyPack(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24[0] = param_2;
  if (param_3 != 0) {
    puVar2 = (undefined2 *)(param_1 + -2);
    do {
      uVar1 = read_uint16(local_24);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != (undefined2 *)(param_1 + (param_3 - 1U & 0xffff) * 2));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
