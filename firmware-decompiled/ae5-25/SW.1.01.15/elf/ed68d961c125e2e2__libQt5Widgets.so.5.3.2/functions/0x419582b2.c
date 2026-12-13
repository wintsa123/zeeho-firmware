// 功能：QGraphicsItemPrivate：设置 IsMemberOfGroup。
// 名称：setIsMemberOfGroup
// 地址：0x419582b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setIsMemberOfGroup(bool) */

void QGraphicsItemPrivate::setIsMemberOfGroup(bool param_1)

{
  uint uVar1;
  int iVar2;
  uint in_r1;
  int *in_r2;
  uint uStack_20;
  uint local_1c;
  int *local_18;

  uVar1 = (uint)param_1;
  *(byte *)(uVar1 + 0xa5) = *(byte *)(uVar1 + 0xa5) & 0xef | (byte)((in_r1 & 1) << 4);
  uStack_20 = uVar1;
  local_1c = in_r1;
  local_18 = in_r2;
  iVar2 = FUN_4195ffe2(*(undefined4 *)(uVar1 + 0xb4));
  if (iVar2 == 0) {
    FUN_419602ea(&uStack_20,uVar1 + 0x44);
    while (iVar2 = FUN_4195fff8(&uStack_20), iVar2 != 0) {
      iVar2 = *local_18;
      for (; local_1c != 0; local_1c = local_1c - 1) {
        setIsMemberOfGroup(SUB41(*(undefined4 *)(iVar2 + 4),0));
      }
      local_18 = local_18 + 1;
    }
    FUN_4195fe68(&uStack_20);
  }
  return;
}
