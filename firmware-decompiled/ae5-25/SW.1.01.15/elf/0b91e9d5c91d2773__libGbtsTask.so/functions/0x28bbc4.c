// 功能：实现 CsrBtMemCpyUnpack：处理相关业务逻辑；调用 write_uint16、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtMemCpyUnpack
// 地址：0x28bbc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMemCpyUnpack(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_24[0] = param_1;
  if (param_3 != 0) {
    puVar1 = (undefined2 *)(param_2 + -2);
    do {
      puVar1 = puVar1 + 1;
      write_uint16(local_24,*puVar1);
    } while (puVar1 != (undefined2 *)(param_2 + (param_3 - 1U & 0xffff) * 2));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
