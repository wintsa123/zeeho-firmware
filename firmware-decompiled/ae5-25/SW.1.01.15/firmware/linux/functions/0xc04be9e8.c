// 功能：功能未能确认；可见对 fasync_insert_entry、__f_setown 的调用。
// 名称：lease_setup
// 地址：0xc04be9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void lease_setup(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  iVar1 = fasync_insert_entry(*(undefined4 *)(*param_2 + 4),uVar2,param_1 + 0x50);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  __f_setown(uVar2,*(undefined4 *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x224)
             ,0);
  return;
}
