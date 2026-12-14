// 功能：实现 supportedImageFormats：处理相关业务逻辑；调用 QImageReader::supportedImageFormats、QByteArray::QByteArray、FUN_41af9778、FUN_41adc2cc、FUN_41af7d1c，操作全局量 DAT_41bebb10，根据条件分支处理，包含循环遍历。
// 名称：supportedImageFormats
// 地址：0x41af816c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::supportedImageFormats() */

void QImageReader::supportedImageFormats(void)

{
  int *in_r0;
  undefined4 uVar1;
  Node *in_r3;
  int iVar2;
  int iVar3;
  Node *local_2c;
  int local_28;
  Node *local_24;

  iVar3 = 0;
  local_2c = (Node *)&QHashData::shared_null;
  local_24 = in_r3;
  do {
    iVar2 = iVar3 * 2;
    iVar3 = iVar3 + 1;
    QByteArray::QByteArray((QByteArray *)&local_24,(char *)(&DAT_41bebb10)[iVar2],-1);
    FUN_41af9778(&local_2c,(QByteArray *)&local_24,&local_28);
    FUN_41adc2cc((QByteArray *)&local_24);
  } while (iVar3 != 4);
  uVar1 = FUN_41af7d1c();
  FUN_41af9f8c(uVar1,1,&local_2c);
  *in_r0 = (int)&QListData::shared_null;
  FUN_41af9604((QByteArray *)&local_24,&local_2c);
  while( true ) {
    if (local_24 == local_2c) break;
    FUN_41ae4190();
    local_24 = (Node *)QHashData::nextNode(local_24);
  }
  FUN_41af970c();
  iVar3 = *in_r0;
  iVar2 = *(int *)(iVar3 + 8);
  FUN_41af970c();
  local_24 = (Node *)(*in_r0 + 0x10 + *(int *)(*in_r0 + 0xc) * 4);
  local_28 = iVar3 + 0x10 + iVar2 * 4;
  FUN_41af8030(&local_28,(QByteArray *)&local_24);
  FUN_41af95d4(&local_2c);
  return;
}
