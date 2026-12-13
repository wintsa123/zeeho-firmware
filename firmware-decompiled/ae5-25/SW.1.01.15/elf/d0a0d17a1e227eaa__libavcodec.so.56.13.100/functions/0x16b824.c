// 功能：功能未能确认；函数体调用了 FUN_0015feec。
// 名称：FUN_0016b824
// 地址：0x16b824
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016b824(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;

  FUN_0015feec();
  FUN_0015feec(param_1 + param_2,param_2);
  param_2 = param_2 & 0xfffffffe;
  puVar3 = (undefined8 *)(param_2 + 8 + (int)param_1);
  puVar1 = (undefined8 *)((int)((int)param_1 + param_2) + param_2);
  puVar2 = (undefined8 *)((int)puVar3 + param_2);
  *param_1 = 0x2000200020002000;
  *(undefined8 *)((int)param_1 + param_2) = 0x2000200020002000;
  *puVar1 = 0x2000200020002000;
  *(undefined8 *)((int)puVar1 + param_2) = 0x2000200020002000;
  param_1[1] = 0x2000200020002000;
  *puVar3 = 0x2000200020002000;
  *puVar2 = 0x2000200020002000;
  *(undefined8 *)(param_2 + (int)puVar2) = 0x2000200020002000;
  return;
}
