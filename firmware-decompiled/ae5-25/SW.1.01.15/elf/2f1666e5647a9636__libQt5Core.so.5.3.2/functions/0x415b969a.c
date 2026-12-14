// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_415b9630、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b969a
// 地址：0x415b969a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b969a(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[1];
  iVar1 = iVar2 + 1;
  param_1[1] = iVar1;
  if (iVar1 == *param_1) {
    FUN_415b9630(param_1,iVar1,iVar1 * 2);
  }
  iVar1 = (param_2 + 1) * 4;
  iVar3 = iVar1 + -4;
  memmove((void *)(param_1[2] + iVar1),(void *)(param_1[2] + iVar3),(iVar2 - param_2) * 4);
  *(undefined4 *)(param_1[2] + iVar3) = *param_3;
  return;
}
