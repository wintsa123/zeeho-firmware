// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xff00、0x400、0x3fffffff。
// 名称：FUN_41991a9c
// 地址：0x41991a9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41991a9c(uint *param_1,int *param_2,int *param_3,uint *param_4,int *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = *param_1;
  iVar2 = *param_3;
  uVar3 = *param_4;
  iVar4 = *param_5;
  *param_2 = param_6 * (((int)uVar1 >> 6 & 0x3fc00U) - (*param_2 >> 0xc)) + *param_2;
  *param_3 = param_6 * ((uVar1 & 0xff00) * 4 - (iVar2 >> 0xc)) + *param_3;
  *param_4 = param_6 * ((uVar1 & 0xff) * 0x400 - ((int)uVar3 >> 0xc)) + *param_4;
  iVar2 = param_6 * (((int)uVar1 >> 0xe & 0x3fc00U) - (iVar4 >> 0xc)) + *param_5;
  *param_5 = iVar2;
  *param_1 = iVar2 * 4 & 0xff000000U |
             (*param_4 & 0x3fffffff) >> 0x16 | *param_3 >> 0xe & 0xff00U | *param_2 >> 6 & 0xff0000U
  ;
  return;
}
