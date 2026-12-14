// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015feec，读写参数对象字段。
// 名称：FUN_0016b9bc
// 地址：0x16b9bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016b9bc(int param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;

  FUN_0015feec();
  FUN_0015feec(param_1 + param_2 * 8,param_2);
  uVar2 = param_2 & 0xfffffffe;
  puVar4 = (undefined8 *)(param_2 * 4 + param_1);
  puVar6 = (undefined8 *)(param_1 + param_2 * 4 + 8);
  puVar7 = (undefined8 *)((int)puVar4 + uVar2);
  puVar1 = (undefined8 *)((int)puVar6 + uVar2);
  puVar5 = (undefined8 *)((int)puVar7 + uVar2);
  puVar3 = (undefined8 *)((int)puVar1 + uVar2);
  *puVar4 = 0x200020002000200;
  *puVar7 = 0x200020002000200;
  *puVar5 = 0x200020002000200;
  *(undefined8 *)((int)puVar5 + uVar2) = 0x200020002000200;
  *puVar6 = 0x200020002000200;
  *puVar1 = 0x200020002000200;
  *puVar3 = 0x200020002000200;
  *(undefined8 *)(uVar2 + (int)puVar3) = 0x200020002000200;
  return;
}
