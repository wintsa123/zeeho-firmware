// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::allocateNode，读写参数对象字段。
// 名称：FUN_4192a764
// 地址：0x4192a764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192a764(int *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)QHashData::allocateNode(*param_1);
  iVar2 = *param_1;
  *piVar1 = *param_5;
  piVar1[1] = param_2;
  piVar1[2] = *param_3;
  piVar1[3] = *param_4;
  iVar3 = *(int *)(iVar2 + 0xc);
  *param_5 = (int)piVar1;
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  return;
}
