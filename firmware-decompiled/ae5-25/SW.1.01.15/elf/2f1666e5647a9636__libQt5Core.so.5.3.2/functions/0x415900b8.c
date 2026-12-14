// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QJsonObject、FUN_415922cc、FUN_414d7bbc，使用字符串 "QJsonObject()"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x415900b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QJsonObject const&) */

int * operator<<(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;
  int *local_14;

  if (*(int *)(param_3 + 4) == 0) {
    local_14 = param_2;
    FUN_414f55f2(param_2,"QJsonObject()");
    iVar3 = *param_2;
    iVar2 = *(int *)(iVar3 + 0xc);
    *param_1 = iVar3;
    *(int *)(iVar3 + 0xc) = iVar2 + 1;
  }
  else {
    local_14 = (int *)QArrayData::shared_null;
    FUN_415922cc(*(int *)(param_3 + 4),&local_14,0,1,param_1);
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar1 = FUN_414f55f2(param_2,"QJsonObject(");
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
