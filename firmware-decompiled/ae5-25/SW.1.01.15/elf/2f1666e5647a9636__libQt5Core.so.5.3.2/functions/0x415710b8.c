// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573754、QFSFileEngine::open、QMessageLogger::warning、QString::fromLatin1_helper、QAbstractFileEngine::setError，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4157112c，根据条件分支处理。
// 名称：FUN_415710b8
// 地址：0x415710b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415710b8(QAbstractFileEngine *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_41573754(iVar3 + 0x10);
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0xcc;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfsfileengine.cpp";
    local_18 = "virtual bool QFSFileEngine::open(QIODevice::OpenMode)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QFSFileEngine::open: No file name specified");
    local_24 = QString::fromLatin1_helper("No file name specified",0x16);
    QAbstractFileEngine::setError(param_1,5,&local_24);
    FUN_414d7bdc(&local_24);
    return 0;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    param_2 = param_2 | 2;
  }
  else if (-1 < (int)(param_2 << 0x1e)) goto LAB_4157112c;
  if ((param_2 & 5) == 0) {
    param_2 = param_2 | 8;
  }
LAB_4157112c:
  *(undefined1 *)(iVar3 + 0x60) = 0;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(uint *)(iVar3 + 0x20) = param_2;
  *(byte *)(iVar3 + 0x62) = *(byte *)(iVar3 + 0x62) & 0xf7;
  *(undefined4 *)(iVar3 + 0x58) = 0xffffffff;
  uVar2 = FUN_41575f98(iVar3,param_2);
  return uVar2;
}
