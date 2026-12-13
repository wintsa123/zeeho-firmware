// 功能：QFontDatabase：判断是否为 BitmapScalable。
// 名称：isBitmapScalable
// 地址：0x41b15a30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::isBitmapScalable(QString const&, QString const&) const */

uint __thiscall
QFontDatabase::isBitmapScalable(QFontDatabase *this,QString *param_1,QString *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  local_38 = &QArrayData::shared_null;
  local_34 = &QArrayData::shared_null;
  parseFontName(param_1,(QString *)&local_34,(QString *)&local_38);
  uVar2 = FUN_41b13978();
  FUN_41ad9c3a(auStack_30,uVar2);
  FUN_41b1562c();
  FUN_41b13bd2(auStack_2c,param_2);
  iVar3 = FUN_41b14e64(*(undefined4 *)this,(QString *)&local_38,2);
  if (iVar3 != 0) {
    for (iVar6 = 0; iVar6 < *(int *)(iVar3 + 0xc); iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(*(int *)(iVar3 + 0x10) + iVar6 * 4);
      if ((local_34[1] == 0) || (iVar5 = QString::compare(iVar7,(QString *)&local_34,0), iVar5 == 0)
         ) {
        for (iVar5 = 0; iVar5 < *(int *)(iVar7 + 4); iVar5 = iVar5 + 1) {
          if (((*(int *)(*(int *)param_2 + 4) == 0) ||
              (iVar4 = ::operator==((QString *)(*(int *)(*(int *)(iVar7 + 8) + iVar5 * 4) + 0xc),
                                    param_2), iVar4 != 0)) ||
             (iVar4 = FUN_41b17334(*(undefined4 *)(*(int *)(iVar7 + 8) + iVar5 * 4),auStack_2c),
             iVar4 != 0)) {
            bVar1 = *(byte *)(*(int *)(*(int *)(iVar7 + 8) + iVar5 * 4) + 4);
            uVar8 = bVar1 & 1;
            if (((bVar1 & 1) != 0) && (-1 < (int)((uint)bVar1 << 0x1e))) goto LAB_41b15b04;
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_41b15b04:
  FUN_41b138c0(auStack_30);
  FUN_41ad6ade((QString *)&local_34);
  FUN_41ad6ade((QString *)&local_38);
  return uVar8;
}
