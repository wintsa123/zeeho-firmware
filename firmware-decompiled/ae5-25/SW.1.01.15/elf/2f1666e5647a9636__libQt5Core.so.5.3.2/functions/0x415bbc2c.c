// 功能：实现 toUnicode：处理相关业务逻辑；调用 QTextDecoder::toUnicode、QString::resize、QString::reallocData、FUN_4150cf8a、FUN_415bd776，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUnicode
// 地址：0x415bbc2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDecoder::toUnicode(QString*, char const*, int) */

void __thiscall
QTextDecoder::toUnicode(QTextDecoder *this,QString *param_1,char *param_2,int param_3)

{
  int iVar1;
  QArrayData *pQVar2;
  uint *puVar3;
  QArrayData *local_1c [2];

  iVar1 = (**(code **)(**(int **)this + 8))();
  if (iVar1 == 4) {
    QString::resize(param_1,param_3);
    puVar3 = *(uint **)param_1;
    if ((1 < *puVar3) || (puVar3[3] != 0x10)) {
      QString::reallocData(param_1,puVar3[1] + 1,false);
    }
    FUN_4150cf8a(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1,param_2,param_3);
  }
  else if (iVar1 == 0x6a) {
    FUN_415bd776(*(undefined4 *)this,param_1);
  }
  else {
    FUN_415bc7b0(local_1c,*(undefined4 *)this,param_2,param_3,this + 4);
    pQVar2 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_1c[0];
    local_1c[0] = pQVar2;
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      QArrayData::deallocate(local_1c[0],2,4);
    }
  }
  return;
}
