// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018703c、FUN_00186fbc、FUN_00174e78，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b23b0
// 地址：0x1b23b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b23b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_bf8 [16];
  undefined1 auStack_be8 [496];
  undefined1 auStack_9f8 [16];
  undefined1 auStack_9e8 [496];
  undefined4 local_7f8 [16];
  undefined1 auStack_7b8 [608];
  undefined4 auStack_558 [336];

  puVar3 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  puVar5 = local_7f8;
  do {
    uVar1 = puVar3[1];
    uVar4 = puVar3[2];
    *puVar5 = *puVar3;
    puVar5[1] = uVar1;
    uVar1 = puVar3[3];
    uVar2 = puVar3[4];
    puVar5[2] = uVar4;
    puVar5[3] = uVar1;
    puVar5[4] = uVar2;
    puVar6 = puVar3 + 5;
    uVar1 = puVar3[6];
    uVar2 = puVar3[7];
    puVar3 = (undefined4 *)((int)puVar3 + param_3);
    puVar5[5] = *puVar6;
    puVar5[6] = uVar1;
    puVar6 = puVar5 + 8;
    puVar5[7] = uVar2;
    puVar5 = puVar6;
  } while (puVar6 != auStack_558);
  FUN_0018703c(auStack_bf8,auStack_7b8,0x20);
  FUN_00186fbc(auStack_9f8,puVar6,param_2,0x20,param_3);
  FUN_00174e78(param_1,auStack_bf8,auStack_9f8,param_3,0x20,0x20,0x10);
  FUN_00174e78(param_1 + 0x10,auStack_be8,auStack_9e8,param_3,0x20,0x20,0x10);
  return;
}
