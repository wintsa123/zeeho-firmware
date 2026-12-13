// 功能：QFontDatabase：判断是否为 SmoothlyScalable。
// 名称：isSmoothlyScalable
// 地址：0x41b15b2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::isSmoothlyScalable(QString const&, QString const&) const */

uint __thiscall
QFontDatabase::isSmoothlyScalable(QFontDatabase *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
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
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_30,uVar1);
  FUN_41b1562c();
  FUN_41b13bd2(auStack_2c,param_2);
  iVar2 = FUN_41b14e64(*(undefined4 *)this,(QString *)&local_38,2);
  if (iVar2 != 0) {
    iVar6 = 0;
    while( true ) {
      if (*(int *)(iVar2 + 0xc) <= iVar6) break;
      iVar7 = *(int *)(*(int *)(iVar2 + 0x10) + iVar6 * 4);
      if ((local_34[1] == 0) || (iVar5 = QString::compare(iVar7,(QString *)&local_34,0), iVar5 == 0)
         ) {
        for (iVar5 = 0; iVar5 < *(int *)(iVar7 + 4); iVar5 = iVar5 + 1) {
          if (*(int *)(*(int *)param_2 + 4) == 0) {
LAB_41b15bac:
            uVar4 = (uint)*(byte *)(*(int *)(*(int *)(iVar7 + 8) + iVar5 * 4) + 4);
            uVar8 = (uVar4 & 3) >> 1;
            if ((int)(uVar4 << 0x1e) < 0) goto LAB_41b15bbc;
          }
          else {
            iVar3 = ::operator==((QString *)(*(int *)(*(int *)(iVar7 + 8) + iVar5 * 4) + 0xc),
                                 param_2);
            if (iVar3 != 0) goto LAB_41b15bac;
            iVar3 = FUN_41b17334(*(undefined4 *)(*(int *)(iVar7 + 8) + iVar5 * 4),auStack_2c);
            if (iVar3 != 0) goto LAB_41b15bac;
          }
        }
      }
      iVar6 = iVar6 + 1;
    }
  }
  uVar8 = 0;
LAB_41b15bbc:
  FUN_41b138c0(auStack_30);
  FUN_41ad6ade((QString *)&local_34);
  FUN_41ad6ade((QString *)&local_38);
  return uVar8;
}
