// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_00099414、DAT_00099418，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b734
// 地址：0x1b734
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b734(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_48 [11];

  iVar2 = 1;
  auStack_48[2] = DAT_00099414;
  auStack_48[3] = DAT_00099418;
  auStack_48[4] = DAT_0009941c;
  auStack_48[5] = DAT_00099420;
  auStack_48[6] = DAT_00099424;
  auStack_48[7] = DAT_00099428;
  auStack_48[8] = DAT_0009942c;
  auStack_48[9] = DAT_00099430;
  do {
    iVar3 = iVar2 + -1;
    iVar1 = iVar2 * 2;
    iVar2 = iVar2 + 1;
    iVar1 = strcmp(param_3,(char *)auStack_48[iVar1]);
    if (iVar1 == 0) {
      *param_4 = auStack_48[iVar3 * 2 + 3];
      return 1;
    }
  } while (iVar2 != 5);
  return 0;
}
