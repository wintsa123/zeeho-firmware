// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009012e、FUN_00097514，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000916e8
// 地址：0x916e8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000916e8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  pcVar1 = (char *)(param_1 + *param_3);
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 == '/');
  iVar3 = FUN_0009012e(param_3[3],0x406,param_3[2],*pcVar2,param_4);
  param_3[3] = iVar3;
  iVar6 = param_3[2];
  uVar4 = FUN_00097514(pcVar2);
  iVar5 = param_3[2];
  *(undefined4 *)(iVar3 + iVar6 * 4) = uVar4;
  param_3[2] = iVar5 + 1;
  return 1;
}
