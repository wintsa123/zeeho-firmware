// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c3e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002872c
// 地址：0x2872c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002872c(undefined2 *param_1,undefined2 *param_2,short *param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  undefined2 *puVar1;
  short *psVar3;
  short *psVar2;
  undefined2 *puVar4;
  short *psVar5;
  undefined2 uStack_5a;
  undefined2 local_58 [15];
  short sStack_3a;
  short local_38 [18];

  if (param_5 < 1) {
    FUN_0001c3e4(param_2 + param_5,local_38,param_1 + param_5,param_4 - param_5,param_5,local_58,
                 param_6);
    return;
  }
  psVar5 = &sStack_3a;
  psVar2 = param_3;
  do {
    psVar3 = psVar2 + 1;
    psVar5 = psVar5 + 1;
    *psVar5 = -*psVar2;
    psVar2 = psVar3;
  } while (psVar3 != param_3 + param_5);
  puVar1 = param_2 + param_5;
  puVar4 = &uStack_5a;
  do {
    puVar1 = puVar1 + -1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar1;
  } while (puVar1 != param_2);
  FUN_0001c3e4(puVar1 + param_5,local_38,param_1 + param_5,param_4 - param_5,param_5,local_58,
               param_6);
  puVar1 = param_1;
  do {
    puVar4 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar4;
  } while (param_1 + param_5 != puVar4);
  return;
}
