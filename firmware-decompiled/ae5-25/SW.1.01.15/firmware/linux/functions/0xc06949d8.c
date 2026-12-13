// 功能：功能未能确认；可见对 __put_user_4、unix_inq_len 的调用。
// 名称：unix_ioctl
// 地址：0xc06949d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_ioctl(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_88 [128];

  if (param_2 == 0x5411) {
    __put_user_4(param_3,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,
                 *(int *)(*(int *)(param_1 + 0x14) + 200) + -1);
    return;
  }
  if ((param_2 == 0x541b) && (iVar1 = unix_inq_len(*(int *)(param_1 + 0x14)), -1 < iVar1)) {
    __put_user_4(param_3,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1,iVar1);
  }
  return;
}
