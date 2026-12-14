// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlatformBackingStore::QPlatformBackingStore、QImage::QImage、FUN_00013510、QMinimalBackingStore::QMinimalBackingStore、QMessageLogger::debug，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR_FUN_00013998_1_00024e1…
// 名称：FUN_000137d4
// 地址：0x137d4
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_000137d4(QPlatformBackingStore *param_1,QWindow *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00013998_1_00024e14;
  QImage::QImage((QImage *)(param_1 + 0xc));
  iVar1 = FUN_00013510();
  uVar3 = *(uint *)(iVar1 + 8) & 1;
  param_1[0x1c] = SUB41(uVar3,0);
  if (uVar3 != 0) {
    local_24 = 1;
    uStack_20 = 0x39;
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/platforms/minimal/qminimalbackingstore.cpp"
    ;
    local_18 = "QMinimalBackingStore::QMinimalBackingStore(QWindow*)";
    local_14 = "default";
    QMessageLogger::debug();
    puVar2 = (undefined4 *)FUN_00013a36(auStack_28,"QMinimalBackingStore::QMinimalBackingStore:");
    QTextStream::operator<<((QTextStream *)*puVar2,(uint)param_1);
    if (((QTextStream *)*puVar2)[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar2,' ');
    }
    FUN_00013a78(auStack_28);
  }
  return param_1;
}
