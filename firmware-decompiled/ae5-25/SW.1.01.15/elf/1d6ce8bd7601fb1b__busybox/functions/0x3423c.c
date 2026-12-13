// 功能：功能未能确认；可见将 0x7fffffff 写入 DAT_000d9234 的操作。
// 名称：FUN_0003423c
// 地址：0x3423c
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_0003423c(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_88;
  int iStack_84;
  uint local_78;
  uint local_74;
  undefined4 local_48;
  undefined4 uStack_44;

  iVar2 = FUN_0009c2be(param_1,&local_88);
  if (iVar2 != 0) {
LAB_0003424c:
    FUN_00081074(param_1);
    DAT_000d9230._0_1_ = 1;
    return 0;
  }
  if (DAT_000d9a98 << 0x1a < 0) {
    if (DAT_000d9238 == 0) {
      DAT_000d9240 = local_88;
      DAT_000d9244 = iStack_84;
    }
    else if (DAT_000d9244 != iStack_84 || DAT_000d9240 != local_88) {
      return 0;
    }
  }
  if (((local_78 & 0xf000) == 0xa000) && (DAT_000d9238 < DAT_000d9234)) {
    iVar2 = FUN_0009c2f6(param_1,&local_88);
    if (iVar2 != 0) goto LAB_0003424c;
    if (DAT_000d9234 == 1) {
      DAT_000d9234 = 0x7fffffff;
    }
  }
  lVar1 = CONCAT44(uStack_44,local_48);
  if ((-1 < DAT_000d9a98 << 0x18) && (1 < local_74)) {
    iVar2 = FUN_0001e8d8(&local_88);
    if (iVar2 != 0) {
      return 0;
    }
    FUN_0001e860(&local_88,0);
  }
  if ((local_78 & 0xf000) == 0x4000) {
    iVar2 = FUN_0009856e(param_1);
    if (iVar2 == 0) {
      FUN_000977ac("can\'t open \'%s\'",param_1);
      DAT_000d9230._0_1_ = 1;
      return lVar1;
    }
    while (iVar3 = FUN_000985a2(iVar2), iVar3 != 0) {
      iVar3 = FUN_00091346(param_1,iVar3 + 0x13);
      if (iVar3 != 0) {
        DAT_000d9238 = DAT_000d9238 + 1;
        lVar4 = FUN_0003423c();
        lVar1 = lVar4 + lVar1;
        DAT_000d9238 = DAT_000d9238 + -1;
        FUN_0008603c(iVar3);
      }
    }
    FUN_00098558(iVar2);
  }
  else if ((-1 < DAT_000d9a98 << 0x1f) && (DAT_000d9238 != 0)) {
    return lVar1;
  }
  if (DAT_000d922c < DAT_000d9238) {
    return lVar1;
  }
  FUN_000322d8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_1);
  return lVar1;
}
