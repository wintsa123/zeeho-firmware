// 功能：功能未能确认；可见对 mnt_may_suid、down_write 的调用。
// 名称：prepare_binprm
// 地址：0xc0496a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void prepare_binprm(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int aiStack_20 [2];

  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x14) =
       *(undefined4 *)(*(int *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) =
       *(undefined4 *)(*(int *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x18);
  iVar2 = mnt_may_suid(*(undefined4 *)(*(int *)(param_1 + 0x98) + 8));
  if (((iVar2 != 0) &&
      (-1 < *(int *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x1b8) << 0x1f)) &&
     (puVar3 = *(ushort **)(*(int *)(param_1 + 0x98) + 0x10), (*puVar3 & 0xc00) != 0)) {
    down_write(puVar3 + 0x32);
    iVar2 = *(int *)(puVar3 + 2);
    iVar4 = *(int *)(puVar3 + 4);
    uVar1 = *puVar3;
    up_write(puVar3 + 0x32);
    if (iVar4 != -1 && iVar2 != -1) {
      if ((int)((uint)uVar1 << 0x14) < 0) {
        *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x740000;
        *(int *)(*(int *)(param_1 + 0x9c) + 0x14) = iVar2;
      }
      if ((uVar1 & 0x408) == 0x408) {
        *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x740000;
        *(int *)(*(int *)(param_1 + 0x9c) + 0x18) = iVar4;
      }
    }
  }
  iVar2 = cap_bprm_set_creds(param_1);
  if (iVar2 == 0) {
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 1;
    __memzero(param_1,0x80);
    aiStack_20[1] = 0x80;
    aiStack_20[0] = param_1;
    kernel_read(*(undefined4 *)(param_1 + 0x98),0x80,0,0);
  }
  return;
}
