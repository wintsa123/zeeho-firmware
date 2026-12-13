// 功能：QFontDatabase：判断是否为 FixedPitch。
// 名称：isFixedPitch
// 地址：0x41b159c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::isFixedPitch(QString const&, QString const&) const */

uint QFontDatabase::isFixedPitch(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *local_24;
  undefined4 *puStack_20;
  undefined1 auStack_1c [8];

  local_24 = &QArrayData::shared_null;
  puStack_20 = &QArrayData::shared_null;
  parseFontName(param_2,(QString *)&puStack_20,(QString *)&local_24);
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_1c,uVar1);
  FUN_41b1562c();
  pbVar2 = (byte *)FUN_41b14e64(*(undefined4 *)param_1,(QString *)&local_24,2);
  if (pbVar2 == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (*pbVar2 & 3) >> 1;
  }
  FUN_41b138c0(auStack_1c);
  FUN_41ad6ade((QString *)&puStack_20);
  FUN_41ad6ade((QString *)&local_24);
  return uVar3;
}
