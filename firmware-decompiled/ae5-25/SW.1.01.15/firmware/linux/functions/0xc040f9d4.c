// 功能：功能未能确认；可见对 restore_sigframe、force_sig 的调用。
// 名称：sys_sigreturn
// 地址：0xc040f9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sigreturn(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  uVar3 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x1c0) = 0xc0426ce5;
  uVar2 = param_1[0xd];
  if ((uVar2 & 7) == 0) {
    uVar3 = *(uint *)(uVar3 + 8);
    if (uVar2 < 0xfffffd10 && uVar2 + 0x2f0 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar1 = restore_sigframe(), iVar1 == 0)) {
      return *param_1;
    }
  }
  force_sig(0xb,*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc));
  return 0;
}
