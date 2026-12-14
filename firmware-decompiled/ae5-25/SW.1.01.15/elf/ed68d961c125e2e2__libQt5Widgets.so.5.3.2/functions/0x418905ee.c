// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188fc64、FUN_4188fbf8、QHashData::willGrow、QHashData::allocateNode、FUN_41890570，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418905ee
// 地址：0x418905ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418905ee(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  int *local_24;
  undefined4 *puStack_20;

  local_24 = param_2;
  puStack_20 = param_3;
  FUN_4188fc64();
  piVar2 = (int *)FUN_4188fbf8(param_1,param_2,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_4188fbf8(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    FUN_41890570(piVar4 + 3,param_3);
    iVar3 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    FUN_4188dc78(this + 0xc,*param_3);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
