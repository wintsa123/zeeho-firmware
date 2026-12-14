// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_4186dff2、QIcon::QIcon、QFileInfo::QFileInfo、FUN_4191bea0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191d69e
// 地址：0x4191d69e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4191d69e(undefined4 param_1,undefined4 *param_2,int *param_3,QFileInfo *param_4)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *local_2c;
  int *piStack_28;
  QFileInfo *pQStack_24;

  local_2c = param_2;
  piStack_28 = param_3;
  pQStack_24 = param_4;
  piVar1 = operator_new(0x1c);
  *piVar1 = *param_3;
  FUN_4186dff2();
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = (int)&QHashData::shared_null;
  piVar1[3] = (int)&QListData::shared_null;
  piVar1[4] = -1;
  piVar1[5] = (int)param_2;
  piVar1[6] = 0;
  local_2c = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)&piStack_28);
  QFileInfo::QFileInfo((QFileInfo *)&pQStack_24,param_4);
  puVar5 = param_2 + 2;
  FUN_4191bea0(piVar1 + 6,&local_2c);
  FUN_4191fd0e(&local_2c);
  FUN_419205a4(puVar5);
  piVar2 = (int *)FUN_419203ac(puVar5,param_3,&local_2c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)param_2[2]) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_419203ac(puVar5,param_3,&local_2c);
    }
    puVar5 = local_2c;
    piVar4 = (int *)QHashData::allocateNode(param_2[2]);
    *piVar4 = *piVar2;
    piVar4[1] = (int)puVar5;
    piVar4[2] = *param_3;
    FUN_4186dff2();
    iVar3 = param_2[2];
    piVar4[3] = (int)piVar1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    *(int **)(this + 0xc) = piVar1;
  }
  return piVar1;
}
