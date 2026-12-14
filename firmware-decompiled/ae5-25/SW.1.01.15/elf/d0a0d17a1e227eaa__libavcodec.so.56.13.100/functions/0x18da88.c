// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_0018da88
// 地址：0x18da88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018da88(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [308];

  puVar2 = auStack_158;
  puVar1 = (undefined4 *)(param_2 + param_3 * -2);
  do {
    uVar6 = *puVar1;
    uVar5 = puVar1[1];
    uVar4 = puVar1[2];
    uVar3 = puVar1[3];
    puVar1 = (undefined4 *)((int)puVar1 + param_3);
    *(undefined4 *)(puVar2 + -0x10) = uVar6;
    *(undefined4 *)(puVar2 + -0xc) = uVar5;
    *(undefined4 *)(puVar2 + -8) = uVar4;
    *(undefined4 *)(puVar2 + -4) = uVar3;
    puVar2 = puVar2 + 0x10;
  } while (puVar2 != auStack_148 + 0x140);
  FUN_0018da40(param_1,auStack_148);
  return;
}
