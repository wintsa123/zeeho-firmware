// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::allocateNode，读写参数对象字段，返回处理结果。
// 名称：FUN_4157cad2
// 地址：0x4157cad2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4157cad2(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)QHashData::allocateNode((QHashData *)*param_1,4);
  *piVar1 = *param_5;
  piVar1[1] = param_2;
  iVar2 = param_3[1];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  piVar1[2] = *param_3;
  piVar1[3] = iVar2;
  piVar1[4] = iVar3;
  piVar1[5] = iVar4;
  iVar2 = *param_1;
  piVar1[6] = *param_4;
  iVar3 = *(int *)(iVar2 + 0xc);
  *param_5 = (int)piVar1;
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  return piVar1;
}
