// 功能：实现 processName：解析输入并执行相应处理流程；调用 QXmlNamespaceSupport::processName、QString::clear、QString::left、uri、FUN_00021dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：processName
// 地址：0x241c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::processName(QString const&, bool, QString&, QString&) const */

void __thiscall
QXmlNamespaceSupport::processName
          (QXmlNamespaceSupport *this,QString *param_1,bool param_2,QString *param_3,
          QString *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  QXmlNamespaceSupport *pQStack_28;
  QString *local_24;
  uint uStack_20;

  uVar1 = (uint)param_2;
  iVar3 = *(int *)param_1;
  iVar2 = 0;
  psVar4 = (short *)(iVar3 + *(int *)(iVar3 + 0xc));
  while( true ) {
    pQStack_28 = this;
    local_24 = param_1;
    uStack_20 = uVar1;
    if (*(int *)(iVar3 + 4) <= iVar2) {
      QString::clear();
      if ((uVar1 == 0) && (iVar2 = *(int *)(*(int *)this + 4), *(int *)(iVar2 + 4) != 0)) {
        iVar3 = *(int *)(iVar2 + 0x14);
        if (*(int *)(iVar2 + 0xc) == 0) {
          iVar3 = iVar2 + 8;
        }
        if (*(int *)(*(int *)(iVar3 + 0xc) + 4) == 0) {
          QString::operator=(param_3,(QString *)(iVar3 + 0x10));
        }
      }
      QString::operator=(param_4,param_1);
      return;
    }
    iVar2 = iVar2 + 1;
    if (*psVar4 == 0x3a) break;
    psVar4 = psVar4 + 1;
  }
  QString::left((int)&pQStack_28);
  uri((QString *)&local_24);
  uVar5 = *(undefined4 *)param_3;
  *(QString **)param_3 = local_24;
  local_24 = (QString *)uVar5;
  FUN_00021dbe((QString *)&local_24);
  FUN_00021dbe(&pQStack_28);
  QString::mid((int)&local_24,(int)param_1);
  uVar5 = *(undefined4 *)param_4;
  *(QString **)param_4 = local_24;
  local_24 = (QString *)uVar5;
  FUN_00021dbe((QString *)&local_24);
  return;
}
