// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageWriter::supportedImageFormats、FUN_41ae827e、QString::fromLatin1_helper、QByteArray::toLower、FUN_41ae8294，使用字符串 "image/"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ae7b88
// 地址：0x41ae7b88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ae7b88(undefined4 *param_1)

{
  int iVar1;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char *pcStack_24;

  *param_1 = &QListData::shared_null;
  QImageWriter::supportedImageFormats((QImageWriter *)&local_34);
  iVar1 = 0;
  while( true ) {
    if (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar1) break;
    FUN_41ae827e(&local_28,"image/");
    local_30 = QString::fromLatin1_helper(pcStack_24,local_28);
    iVar1 = iVar1 + 1;
    QByteArray::toLower();
    FUN_41ae8294(&local_28,&local_2c);
    QString::append((QString *)&local_30);
    FUN_41ad6ade(&local_28);
    FUN_41adc2cc(&local_2c);
    FUN_41ad6cfe(param_1,(QString *)&local_30);
    FUN_41ad6ade((QString *)&local_30);
  }
  FUN_41ae827e(&local_28,"image/png");
  local_2c = QString::fromLatin1_helper(pcStack_24,local_28);
  iVar1 = FUN_41ae82cc(param_1,&local_2c,0);
  FUN_41ad6ade(&local_2c);
  if (1 < iVar1 + 1U) {
    FUN_41ae8322(param_1,iVar1,0);
  }
  FUN_41ae381a((QImageWriter *)&local_34);
  return param_1;
}
