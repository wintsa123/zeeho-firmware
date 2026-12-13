// 功能：logctrl：保存 ReadmeFileInfo。
// 名称：saveReadmeFileInfo
// 地址：0x30ca0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::saveReadmeFileInfo(QString) */

void __thiscall logctrl::saveReadmeFileInfo(logctrl *this,int param_2)

{
  FILE *__stream;
  int local_14;

  local_14 = param_2;
  __stream = fopen64("/media/flash/userdata/readme.txt","wb");
  QString::toUtf8_helper((QString *)&local_14);
  fprintf(__stream,"%s\n",*(int *)(local_14 + 0xc) + local_14,local_14,this);
  QByteArray::~QByteArray((QByteArray *)&local_14);
  fclose(__stream);
  return;
}
