// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b24e3c、QVariant::QVariant、QVariant::~QVariant，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b250c0
// 地址：0x41b250c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b250c0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_20;
  int iStack_1c;
  int local_18;

  uVar1 = FUN_41b24e3c();
  if ((((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) && (*(int *)(*param_1 + 4) != 1)) ||
     (((param_1[2] & 0x3fffffffU) != uVar1 && ((7 < uVar1 || (7 < (param_1[2] & 0x3fffffffU))))))) {
    QVariant::QVariant((QVariant *)&local_30,uVar1,param_2,0);
    local_20 = *param_1;
    iStack_1c = param_1[1];
    local_18 = param_1[2];
    *param_1 = local_30;
    param_1[1] = iStack_2c;
    param_1[2] = local_28;
    local_30 = local_20;
    iStack_2c = iStack_1c;
    local_28 = local_18;
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    uVar2 = param_1[2];
    param_1[2] = uVar2 & 0x40000000 | uVar1 & 0x3fffffff;
    iVar3 = param_2[1];
    iVar4 = param_2[2];
    if ((uVar2 & 0x40000000) != 0) {
      param_1 = *(int **)*param_1;
    }
    *param_1 = *param_2;
    param_1[1] = iVar3;
    param_1[2] = iVar4;
  }
  return;
}
