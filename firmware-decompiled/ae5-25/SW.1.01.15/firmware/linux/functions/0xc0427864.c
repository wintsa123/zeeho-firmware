// 功能：功能未能确认；可见对 __put_user_4 的调用。
// 名称：__save_altstack
// 地址：0xc0427864
// 组件：Linux
// 反编译器：Ghidra 12.2

void __save_altstack(int param_1)

{
  int iVar1;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_8c [128];

  iVar2 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  uVar3 = __put_user_4(param_1,*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8) + -1,
                       *(undefined4 *)(iVar2 + 0x368));
  uVar3 = __put_user_4(param_1 + 4,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar2 + 0x370),
                       (int)uVar3);
  iVar1 = __put_user_4(param_1 + 8,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar2 + 0x36c),
                       extraout_r3 | (uint)uVar3);
  if ((iVar1 == 0 && extraout_r3_00 == 0) && (*(int *)(iVar2 + 0x370) < 0)) {
    *(undefined4 *)(iVar2 + 0x368) = 0;
    *(undefined4 *)(iVar2 + 0x36c) = 0;
    *(undefined4 *)(iVar2 + 0x370) = 2;
  }
  return;
}
