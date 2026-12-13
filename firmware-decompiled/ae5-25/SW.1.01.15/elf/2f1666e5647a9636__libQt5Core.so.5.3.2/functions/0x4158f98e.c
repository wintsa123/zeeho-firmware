// 功能：功能未能确认；检查条件 *param_3 == 0。
// 名称：operator<<
// 地址：0x4158f98e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QJsonDocument const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;
  int *local_14;

  if (*param_3 == 0) {
    local_14 = param_2;
    FUN_414f55f2(param_2,"QJsonDocument()");
    iVar3 = *param_2;
    iVar2 = *(int *)(iVar3 + 0xc);
    *param_1 = iVar3;
    *(int *)(iVar3 + 0xc) = iVar2 + 1;
  }
  else {
    iVar3 = *(int *)(*param_3 + 8);
    iVar2 = iVar3 + 8;
    local_14 = (int *)QArrayData::shared_null;
    if ((*(uint *)(iVar3 + 0xc) & 1) == 0) {
      FUN_41592358(iVar2,&local_14);
    }
    else {
      FUN_415922cc(iVar2,&local_14,0,1,param_1);
    }
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar1 = FUN_414f55f2(param_2,"QJsonDocument(");
    uVar1 = FUN_414f55f2(uVar1,(undefined1 *)((int)local_14 + local_14[3]));
    FUN_414f55f2(uVar1,")");
    this = (QTextStream *)*param_2;
    this[0x14] = (QTextStream)0x1;
    QTextStream::operator<<(this,' ');
    iVar3 = *param_2;
    iVar2 = *(int *)(iVar3 + 0xc);
    *param_1 = iVar3;
    *(int *)(iVar3 + 0xc) = iVar2 + 1;
    FUN_414d7bbc(&local_14);
  }
  return param_1;
}
