// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5954、QVariant::QVariant、FUN_414d6b0c、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d5f90
// 地址：0x414d5f90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d5f90(float param_1,QVariant *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float extraout_s0;
  float fVar7;
  undefined4 local_50 [2];
  undefined4 local_48;
  float local_40 [2];
  QVariant aQStack_38 [16];

  iVar2 = *(int *)(param_3 + 0xb8);
  iVar6 = *(int *)(iVar2 + 0xc);
  uVar3 = FUN_414d5954();
  local_48 = 0x80000000;
  local_50[0] = 0;
  local_40[0] = extraout_s0;
  QVariant::QVariant(aQStack_38,(QVariant *)local_50);
  pfVar4 = (float *)FUN_414d6b0c(iVar6 + iVar2,uVar3,local_40,0x414d57c3);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)local_50);
  pfVar5 = (float *)FUN_414d5954(*(undefined4 *)(param_3 + 0xb8));
  if (pfVar4 != pfVar5) {
    local_48 = 0x80000000;
    local_50[0] = 0;
    local_40[0] = param_1;
    QVariant::QVariant(aQStack_38,(QVariant *)local_50);
    fVar1 = local_40[0];
    fVar7 = *pfVar4;
    QVariant::~QVariant(aQStack_38);
    QVariant::~QVariant((QVariant *)local_50);
    if (fVar7 <= fVar1) {
      QVariant::QVariant(param_2,(QVariant *)(pfVar4 + 2));
      return param_2;
    }
  }
  *(undefined4 *)(param_2 + 8) = 0x80000000;
  *(undefined4 *)param_2 = 0;
  return param_2;
}
