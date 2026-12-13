// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：towlower
// 地址：0x41e0adb8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t towlower(wint_t __wc)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(uint **)(*(int *)*puVar1 + (*(int *)(*(int *)*puVar1 + 0x6c) + 1U & 0xffff) * 4 + 0x24)
  ;
  uVar3 = __wc >> (*puVar2 & 0xff);
  if ((puVar2[1] <= uVar3) || (puVar2[uVar3 + 5] == 0)) {
    return __wc;
  }
  iVar4 = *(int *)((int)puVar2 + puVar2[uVar3 + 5] + (__wc >> (puVar2[2] & 0xff) & puVar2[3]) * 4);
  if (iVar4 != 0) {
    __wc = __wc + *(int *)((int)puVar2 + iVar4 + (puVar2[4] & __wc) * 4);
  }
  return __wc;
}
