// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QString::fromLatin1_helper、QtPrivate::QStringList_contains、FUN_414e5ca0、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41553c08
// 地址：0x41553c08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41553c08(int *param_1,int *param_2,QtPrivate *param_3,uint param_4,int param_5,
                  char param_6)

{
  int iVar1;
  QFileInfoPrivate *pQVar2;
  int iVar3;
  uint *puVar4;
  QFileInfo *this;
  QFileInfo aQStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;

  iVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = iVar1;
  FUN_414d5462();
  param_1[2] = param_2[1];
  FUN_414d5462();
  iVar1 = param_2[2];
  *(short *)(param_1 + 4) = (short)param_2[3];
  param_1[3] = iVar1;
  local_50 = QString::fromLatin1_helper("*",1);
  iVar1 = QtPrivate::QStringList_contains(param_3,(QRegExp *)&local_50,1);
  if (iVar1 == 0) {
    FUN_414e5ca0(param_1 + 5,param_3);
  }
  else {
    param_1[5] = (int)QListData::shared_null;
  }
  FUN_414d7bdc((QRegExp *)&local_50);
  if (param_4 == 0xffffffff) {
    param_1[6] = 7;
  }
  else {
    param_1[6] = param_4;
  }
  param_1[7] = param_5;
  param_1[8] = (int)QArrayData::shared_null;
  param_1[9] = (int)QArrayData::shared_null;
  param_1[10] = (int)QArrayData::shared_null;
  this = (QFileInfo *)(param_1 + 0xb);
  QFileInfo::QFileInfo(this);
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 0xc));
  param_1[0xd] = (int)QHashData::shared_null;
  iVar1 = *(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8);
  if ((int)(*(uint *)(param_1[8] + 8) & 0x7fffffff) < iVar1) {
    FUN_415540a0(param_1 + 8,*(undefined4 *)(param_1[8] + 4),iVar1,0,this);
  }
  puVar4 = (uint *)param_1[8];
  iVar1 = 0;
  if (*puVar4 < 2) {
    *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 0x80;
  }
  while( true ) {
    iVar3 = *(int *)param_3;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar1) break;
    QRegExp::QRegExp((QRegExp *)&local_50,iVar3 + 0x10 + (*(int *)(iVar3 + 8) + iVar1) * 4,
                     (param_4 & 0xfff) >> 0xb,1);
    FUN_41554248(param_1 + 8,(QRegExp *)&local_50);
    iVar1 = iVar1 + 1;
    QRegExp::~QRegExp((QRegExp *)&local_50);
  }
  local_50 = 0;
  uStack_4c = 0;
  if ((param_6 != '\0') &&
     (iVar1 = FUN_41573e04(param_1 + 1,(QRegExp *)&local_50), iVar1 != *param_1)) {
    *param_1 = iVar1;
    FUN_415529d8();
  }
  pQVar2 = operator_new(0x88);
  FUN_41553f98(pQVar2,param_1 + 1,(QRegExp *)&local_50);
  QFileInfo::QFileInfo(aQStack_54,pQVar2);
  FUN_41553822(param_1,aQStack_54);
  FUN_41553a14(param_1);
  QFileInfo::~QFileInfo(aQStack_54);
  return param_1;
}
