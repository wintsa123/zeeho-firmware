// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_00075880、DAT_0005894c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d6e8
// 地址：0x1d6e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001d6e8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int param_10,
            undefined4 param_11)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;

  *param_1 = 0;
  puVar1 = (undefined4 *)(*DAT_00075880)(1,0x428,DAT_00075880,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x1b;
  }
  if (param_4 == 2) {
    puVar2 = &DAT_0005894c;
  }
  else if (param_4 == 10) {
    puVar2 = &DAT_00058954;
  }
  else {
    puVar2 = &DAT_0005895c;
  }
  *puVar1 = puVar2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  puVar1[3] = param_2;
  puVar1[5] = param_5;
  puVar1[6] = param_7;
  puVar1[7] = param_8;
  do {
    if ((param_3 == 0) || (param_3 = *(int *)(param_3 + 0x1c), param_3 == 0)) goto LAB_0001d74c;
  } while (param_4 != *(int *)(param_3 + 4));
  iVar3 = param_10 + (uint)CARRY4(param_9,-(param_10 >> 0x1f));
  param_9 = param_9 + -(param_10 >> 0x1f) >> 1 | iVar3 * -0x80000000;
  param_10 = iVar3 >> 1;
LAB_0001d74c:
  puVar1[10] = param_9;
  puVar1[0xb] = param_10;
  puVar1[0xd] = 7;
  puVar1[0xc] = param_11;
  *param_1 = puVar1;
  return 0;
}
