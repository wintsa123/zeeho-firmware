// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002bc70、QHashData::willGrow、FUN_0002bd70、QHashData::allocateNode、FUN_00022ea8，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c0f0
// 地址：0x2c0f0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002c0f0(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  FUN_0002bc70();
  QHashData::willGrow((QHashData *)*param_1);
  piVar2 = (int *)FUN_0002bd70(param_1,param_2,&local_24);
  piVar1 = local_24;
  piVar3 = (int *)QHashData::allocateNode(*param_1);
  *piVar3 = *piVar2;
  piVar3[1] = (int)piVar1;
  piVar3[2] = *param_2;
  FUN_00022ea8();
  FUN_0002c0a6(piVar3 + 3,param_3);
  iVar4 = *param_1;
  *piVar2 = (int)piVar3;
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  return piVar3;
}
