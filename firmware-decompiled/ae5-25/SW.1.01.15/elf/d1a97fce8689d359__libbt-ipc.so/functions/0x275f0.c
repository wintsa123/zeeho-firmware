// 功能：实现 reverse_bytes：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：reverse_bytes
// 地址：0x275f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* reverse_bytes(unsigned char const*, unsigned char*, int) */

void reverse_bytes(uchar *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;

  iVar1 = __stack_chk_guard;
  if (0 < param_3) {
    puVar2 = param_1 + -1;
    puVar3 = param_2 + param_3;
    do {
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar2;
    } while (puVar3 != param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
