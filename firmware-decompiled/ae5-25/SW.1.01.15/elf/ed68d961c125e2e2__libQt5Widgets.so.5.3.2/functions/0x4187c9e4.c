// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187c924，根据条件分支处理。
// 名称：FUN_4187c9e4
// 地址：0x4187c9e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187c9e4(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  iVar3 = *param_1;
  uVar1 = *(uint *)(iVar3 + 8) & 0x7fffffff;
  if (((int)uVar1 < (int)param_2) ||
     (((-1 < *(char *)(iVar3 + 0xb) && ((int)param_2 < *(int *)(iVar3 + 4))) &&
      ((int)param_2 < (int)uVar1 >> 1)))) {
    uVar2 = 8;
    uVar1 = param_2;
  }
  FUN_4187c924(param_1,param_2,uVar1,uVar2);
  return;
}
