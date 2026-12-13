// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0x31988
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QVector<unsigned char>::QVector(int, unsigned char const&) */

QVector<unsigned_char> * __thiscall
QVector<unsigned_char>::QVector(QVector<unsigned_char> *this,int param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;

  if (param_1 < 1) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(1,4,param_1,0);
    iVar2 = *(int *)(iVar1 + 0xc);
    *(int *)this = iVar1;
    *(int *)(iVar1 + 4) = param_1;
    puVar3 = (uchar *)(iVar2 + param_1 + iVar1);
    while (puVar3 != (uchar *)(*(int *)this + *(int *)(*(int *)this + 0xc))) {
      puVar3 = puVar3 + -1;
      *puVar3 = *param_2;
    }
  }
  return this;
}
