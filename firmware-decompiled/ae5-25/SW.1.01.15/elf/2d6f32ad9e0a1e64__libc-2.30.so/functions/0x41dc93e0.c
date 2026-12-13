// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__libc_scratch_buffer_grow
// 地址：0x41dc93e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_scratch_buffer_grow(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  size_t __size;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = param_1[1];
  __size = uVar3 * 2;
  if ((undefined4 *)*param_1 != param_1 + 2) {
    free((undefined4 *)*param_1);
    uVar3 = param_1[1];
  }
  if (__size < uVar3) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
  }
  else {
    pvVar1 = malloc(__size);
    if (pvVar1 != (void *)0x0) {
      *param_1 = pvVar1;
      param_1[1] = __size;
      return 1;
    }
  }
  *param_1 = param_1 + 2;
  param_1[1] = 0x400;
  return 0;
}
