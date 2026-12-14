// 功能：实现 index：处理相关业务逻辑；调用 QXmlAttributes::index、FUN_00029aca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：index
// 地址：0x237f8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::index(QString const&) const */

int QXmlAttributes::index(QString *param_1)

{
  QString *pQVar1;
  int iVar2;
  QString *in_r1;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 4) + 0xc) - *(int *)(*(int *)(param_1 + 4) + 8) <= iVar3) {
      return -1;
    }
    pQVar1 = (QString *)FUN_00029aca(param_1 + 4,iVar3);
    iVar2 = operator==(pQVar1,in_r1);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
