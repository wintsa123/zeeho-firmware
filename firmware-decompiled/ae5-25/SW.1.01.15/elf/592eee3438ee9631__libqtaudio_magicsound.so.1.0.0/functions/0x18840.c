// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x18840
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QByteArray>::append(QByteArray const&) */

void __thiscall QList<QByteArray>::append(QList<QByteArray> *this,QByteArray *param_1)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (**(uint **)this < 2) {
    pRVar2 = *(RefCount **)param_1;
    QtPrivate::RefCount::ref(pRVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = pRVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    pRVar2 = *(RefCount **)param_1;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
  }
  return;
}
