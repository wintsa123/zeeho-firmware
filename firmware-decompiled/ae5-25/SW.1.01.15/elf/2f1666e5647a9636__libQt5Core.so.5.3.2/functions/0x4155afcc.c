// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::allocateNode、FUN_414d5462、FUN_4155c904，读写参数对象字段，返回处理结果。
// 名称：FUN_4155afcc
// 地址：0x4155afcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155afcc(int *param_1,int param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
  *piVar1 = *param_5;
  piVar1[1] = param_2;
  piVar1[2] = *param_3;
  FUN_414d5462();
  FUN_4155c904(piVar1 + 3,param_4);
  iVar2 = *param_1;
  *param_5 = (int)piVar1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  return piVar1;
}
