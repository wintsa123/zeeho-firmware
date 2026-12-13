// 功能：功能未能确认；可见对 __put_user_4 的调用。
// 名称：keyring_read_iterator
// 地址：0xc05002a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_read_iterator(uint param_1,uint *param_2)

{
  int iVar1;
  int extraout_r3;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_8c [128];

  uVar2 = param_2[1];
  if (uVar2 < *param_2) {
    uVar3 = param_2[2];
    iVar1 = __put_user_4(uVar3,*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8) + -1,
                         *(undefined4 *)((param_1 & 0xfffffffc) + 4));
    if (-1 < iVar1) {
      iVar1 = 0;
      *(uint *)(extraout_r3 + 8) = uVar3 + 4;
      *(uint *)(extraout_r3 + 4) = uVar2 + 4;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
