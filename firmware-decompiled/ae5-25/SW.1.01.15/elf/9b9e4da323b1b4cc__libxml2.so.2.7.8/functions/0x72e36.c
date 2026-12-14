// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072dc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072e36
// 地址：0x72e36
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00072e36(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  FUN_00072dc0();
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (param_2 != 0) {
    *puVar2 = 2;
  }
  if (**(char **)(param_1 + 4) == '|') {
    while ((**(char **)(param_1 + 4) == '|' && (*(int *)(param_1 + 8) == 0))) {
      pcVar1 = *(char **)(param_1 + 4) + 1;
      *(char **)(param_1 + 4) = pcVar1;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      FUN_00072dc0(param_1,puVar2,0,pcVar1,param_4);
    }
    if (param_2 != 0) {
      return;
    }
    *(undefined4 **)(param_1 + 0x18) = puVar2;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  return;
}
