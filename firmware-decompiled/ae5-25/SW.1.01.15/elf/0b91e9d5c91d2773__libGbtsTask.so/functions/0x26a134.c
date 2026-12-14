// 功能：实现 sm_xor_128：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sm_xor_128
// 地址：0x26a134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_xor_128(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (ushort *)(param_3 + -2);
  puVar2 = (ushort *)(param_1 + -2);
  puVar4 = (ushort *)(param_2 + -2);
  do {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4 ^ *puVar3;
  } while (puVar4 != (ushort *)(param_2 + 0xe));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
