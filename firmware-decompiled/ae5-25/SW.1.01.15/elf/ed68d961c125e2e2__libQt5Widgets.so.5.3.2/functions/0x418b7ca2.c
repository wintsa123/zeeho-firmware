// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b62b8、FUN_418b6048、QHashData::willGrow、QHashData::allocateNode、FUN_418b77ce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b7ca2
// 地址：0x418b7ca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b7ca2(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  QHashData *this;
  int *local_28;
  int *local_24;
  int *piStack_20;

  local_28 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  FUN_418b62b8();
  piVar2 = (int *)FUN_418b6048(param_1,param_2,&local_28);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_418b6048(param_1,param_2,&local_28);
    }
    piVar1 = local_28;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    FUN_418b77ce(piVar4 + 3,param_3);
    iVar3 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    if (*param_3 != *(int *)(this + 0xc)) {
      FUN_418b77ce(&local_24,param_3);
      piVar4 = *(int **)(this + 0xc);
      *(int **)(this + 0xc) = local_24;
      local_24 = piVar4;
      FUN_418b57e6(&local_24);
    }
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
