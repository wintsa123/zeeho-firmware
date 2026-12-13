// 功能：功能未能确认；可见对 isEmpty、boundingRect 的调用。
// 名称：intersects
// 地址：0x41b9d4dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::intersects(QRegion const&) const */

int __thiscall QRegion::intersects(QRegion *this,QRegion *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_48 [4];
  int local_38 [5];

  iVar1 = isEmpty(this);
  if ((iVar1 == 0) && (iVar1 = isEmpty(param_1), iVar1 == 0)) {
    boundingRect();
    boundingRect();
    iVar1 = FUN_41b9ff6a(local_48,local_38);
    if (iVar1 != 0) {
      iVar2 = rectCount(this);
      if ((iVar2 == 1) && (iVar2 = rectCount(param_1), iVar2 == 1)) {
        return iVar1;
      }
      rects();
      rects();
      for (uVar4 = *(int *)(local_48[0] + 0xc) + local_48[0]; uVar3 = FUN_41b9cf1e(local_48[0]),
          uVar4 < uVar3; uVar4 = uVar4 + 0x10) {
        iVar1 = *(int *)(local_38[0] + 0xc);
        uVar3 = FUN_41b9cf1e(local_38[0]);
        for (uVar5 = iVar1 + local_38[0]; uVar5 < uVar3; uVar5 = uVar5 + 0x10) {
          iVar1 = FUN_41b9ff6a(uVar4,uVar5);
          if (iVar1 != 0) goto LAB_41b9d58a;
        }
      }
      iVar1 = 0;
LAB_41b9d58a:
      FUN_41b7e038(local_38);
      FUN_41b7e038(local_48);
      return iVar1;
    }
  }
  return 0;
}
