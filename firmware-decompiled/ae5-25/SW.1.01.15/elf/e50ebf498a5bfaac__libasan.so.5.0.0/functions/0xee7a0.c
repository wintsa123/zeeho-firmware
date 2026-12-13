// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_000ee7a0
// 地址：0xee7a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ee7a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_00189a01 != '\0') {
    if (1 < DAT_00189984) {
      FUN_000e6f10("DTLS_on_libc_memalign: %p %p\n",param_1,param_2);
    }
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_1;
  }
  return;
}
