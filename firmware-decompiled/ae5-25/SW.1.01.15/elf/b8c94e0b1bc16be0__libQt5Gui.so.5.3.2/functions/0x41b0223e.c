// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b02074、FUN_41b02018、FUN_41b021f0、QIcon::~QIcon、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0223e
// 地址：0x41b0223e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0223e(int *param_1,undefined4 param_2,QIcon *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_34;
  QIcon *pQStack_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  piVar6 = param_1 + 2;
  FUN_41b02074(piVar6);
  piVar1 = (int *)FUN_41b02018(piVar6,param_2,0);
  if (param_1[2] != *piVar1) {
    FUN_41b021f0(param_1,*piVar1 + 0xc);
  }
  iVar4 = param_1[3];
  if (iVar4 < param_4) {
    uVar2 = 0;
    if (param_3 != (QIcon *)0x0) {
      QIcon::~QIcon(param_3);
      operator_delete(param_3);
      uVar2 = 0;
    }
  }
  else {
    iVar3 = param_1[1];
    while ((iVar3 != 0 && (iVar4 - param_4 < param_1[4]))) {
      iVar3 = *(int *)(iVar3 + 0xc);
      FUN_41b021f0(param_1);
    }
    local_34 = 0;
    uStack_28 = 0;
    local_24 = 0;
    pQStack_30 = param_3;
    local_2c = param_4;
    iVar4 = FUN_41b020c4(piVar6,param_2,&local_34);
    param_1[4] = param_1[4] + param_4;
    *(int *)(iVar4 + 0xc) = iVar4 + 8;
    iVar3 = *param_1;
    iVar5 = iVar4 + 0xc;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = iVar5;
    }
    *(int *)(iVar4 + 0x1c) = iVar3;
    *param_1 = iVar5;
    if (param_1[1] == 0) {
      param_1[1] = iVar5;
    }
    uVar2 = 1;
  }
  return uVar2;
}
