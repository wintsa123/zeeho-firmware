// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002bee8、QHashData::willGrow、FUN_0002b77c、QHashData::allocateNode、FUN_00022ea8，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bf38
// 地址：0x2bf38
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002bf38(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_0002bee8();
  QHashData::willGrow((QHashData *)*param_1);
  piVar2 = (int *)FUN_0002b77c(param_1,param_2,&local_24);
  piVar1 = local_24;
  piVar3 = (int *)QHashData::allocateNode(*param_1);
  *piVar3 = *piVar2;
  piVar3[1] = (int)piVar1;
  piVar3[2] = *param_2;
  FUN_00022ea8();
  piVar3[3] = *param_3;
  piVar3[4] = param_3[1];
  FUN_0002b22e(piVar3 + 5,param_3 + 2);
  iVar4 = *param_1;
  *piVar2 = (int)piVar3;
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  return piVar3;
}
