// 功能：功能未能确认；可见对 mmioset、notify_change 的调用。
// 名称：ovl_set_attr
// 地址：0xc04ec398
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_set_attr(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_50;
  ushort auStack_4c [2];
  undefined4 uStack_48;
  undefined4 uStack_44;

  uVar1 = *(ushort *)(param_2 + 0xc);
  if ((uVar1 & 0xf000) != 0xa000) {
    mmioset(auStack_4c,0,0x34);
    uStack_50 = 1;
    auStack_4c[0] = uVar1;
    iVar2 = notify_change(param_1,&uStack_50,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  mmioset(auStack_4c,0,0x34);
  uStack_48 = *(undefined4 *)(param_2 + 0x14);
  uStack_44 = *(undefined4 *)(param_2 + 0x18);
  uStack_50 = 6;
  iVar2 = notify_change(param_1,&uStack_50,0);
  if (iVar2 == 0) {
    ovl_set_timestamps(param_1,param_2);
    return 0;
  }
  return iVar2;
}
