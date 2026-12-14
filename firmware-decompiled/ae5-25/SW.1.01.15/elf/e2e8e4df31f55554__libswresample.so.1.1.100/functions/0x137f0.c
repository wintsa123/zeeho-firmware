// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000137f0
// 地址：0x137f0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000137f0(undefined2 *param_1,undefined2 *param_2,int param_3,int param_4,
                 undefined2 *param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;

  puVar4 = (undefined2 *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar4) {
    puVar3 = param_2 + param_3;
    do {
      *param_1 = *param_2;
      puVar1 = (undefined2 *)((int)param_2 + param_3);
      param_2 = param_2 + param_3 * 2;
      *(undefined2 *)((int)param_1 + param_4) = *puVar1;
      param_1[param_4] = *puVar3;
      puVar1 = (undefined2 *)((int)puVar3 + param_3);
      puVar3 = puVar3 + param_3 * 2;
      *(undefined2 *)((int)param_1 + param_4 * 3) = *puVar1;
      param_1 = param_1 + param_4 * 2;
    } while (param_1 < puVar4);
  }
  for (; param_1 < param_5; param_1 = (undefined2 *)((int)param_1 + param_4)) {
    uVar2 = *param_2;
    param_2 = (undefined2 *)((int)param_2 + param_3);
    *param_1 = uVar2;
  }
  return;
}
