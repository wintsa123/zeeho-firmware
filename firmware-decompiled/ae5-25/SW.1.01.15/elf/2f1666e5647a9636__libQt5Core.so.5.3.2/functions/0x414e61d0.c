// 功能：实现 errorText：输出日志或调试信息；调用 QCommandLineParser::errorText、FUN_414e779c、FUN_414e7c44、QString::arg、QtPrivate::QStringList_join，使用字符串 "Unknown option \'%1\'."，并访问全局量 DAT_415e0fb8，根据条件分支处理。
// 名称：errorText
// 地址：0x414e61d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::errorText() const */

void QCommandLineParser::errorText(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  undefined **ppuVar2;
  undefined *puStack_24;
  undefined *local_20;
  QtPrivate local_1c [8];

  iVar1 = *(int *)*in_r1;
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = ((int *)*in_r1)[6];
    iVar1 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8);
    if (iVar1 == 1) {
      ppuVar2 = &local_20;
      FUN_414e779c(ppuVar2,"Unknown option \'%1\'.",0,0xffffffff);
      FUN_414e7c44(local_1c,*in_r1 + 0x18);
      QString::arg();
    }
    else {
      if (iVar1 < 2) {
        *in_r0 = (int)QArrayData::shared_null;
        return;
      }
      ppuVar2 = &puStack_24;
      FUN_414e779c(ppuVar2,"Unknown options: %1.",0,0xffffffff);
      local_20 = &DAT_415e0fb8;
      QtPrivate::QStringList_join(local_1c,(QStringList *)(*in_r1 + 0x18),&DAT_415e0fc8,2);
      QString::arg();
      FUN_414d7bdc(local_1c);
      FUN_414d7bdc(&local_20);
    }
    FUN_414d7bdc(ppuVar2);
  }
  else {
    *in_r0 = iVar1;
    FUN_414d5462();
  }
  return;
}
