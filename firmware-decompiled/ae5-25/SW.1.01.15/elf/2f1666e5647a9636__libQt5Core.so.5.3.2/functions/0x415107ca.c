// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x415107ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::append(QStringRef const&) */

QStringRef * QString::append(QStringRef *param_1)

{
  int iVar1;
  void *__src;
  undefined4 *in_r1;
  int iVar2;
  QString aQStack_1c [12];

  if (param_1 == (QStringRef *)*in_r1) {
    QStringRef::appendTo(aQStack_1c);
  }
  else if ((QStringRef *)*in_r1 != (QStringRef *)0x0) {
    iVar2 = *(int *)(*(int *)param_1 + 4);
    resize((QString *)param_1,in_r1[2] + iVar2);
    iVar1 = FUN_415126f8(param_1);
    __src = (void *)FUN_414fc2bc();
    memcpy((void *)(iVar1 + iVar2 * 2),__src,in_r1[2] << 1);
  }
  return param_1;
}
