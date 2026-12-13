// 功能：功能未能确认；可见对 restore_sigframe、restore_altstack 的调用。
// 名称：sys_rt_sigreturn
// 地址：0xc040fa28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_rt_sigreturn(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_90 [128];

  uVar2 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(undefined4 *)(*(int *)(uVar2 + 0xc) + 0x1c0) = 0xc0426ce5;
  uVar4 = param_1[0xd];
  if ((uVar4 & 7) == 0) {
    uVar3 = *(uint *)(uVar2 + 8);
    if (uVar4 < 0xfffffc90 && uVar4 + 0x370 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar1 = restore_sigframe(param_1,uVar4 + 0x80);
      if ((iVar1 == 0) && (iVar1 = restore_altstack(uVar4 + 0x88), iVar1 == 0)) {
        return *param_1;
      }
      force_sig(0xb,*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc));
      return 0;
    }
  }
  force_sig(0xb,*(undefined4 *)(uVar2 + 0xc));
  return 0;
}
