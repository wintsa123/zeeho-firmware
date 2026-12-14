// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d274、FUN_000a8b30，读写参数对象字段。
// 名称：FUN_0002f0b8
// 地址：0x2f0b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002f0b8(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_0002d274();
  FUN_000a8b30(param_2,0x4c);
  uVar5 = *param_1;
  uVar4 = param_1[10];
  uVar2 = param_1[1];
  uVar3 = param_1[6];
  param_2[2] = param_1[7];
  param_1[4] = 2;
  *param_2 = 2;
  param_2[1] = uVar5;
  uVar5 = param_1[9];
  param_2[3] = uVar4;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  param_2[6] = uVar5;
  param_2[10] = 0xffffffff;
  *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 0x14);
  *(undefined1 *)((int)param_2 + 0x2d) = *(undefined1 *)((int)param_1 + 0x51);
  *(undefined1 *)((int)param_2 + 0x2e) = *(undefined1 *)((int)param_1 + 0x52);
  bVar1 = *(byte *)(param_1 + 0x15);
  param_2[8] = 0xffffffff;
  param_2[0xc] = 0xffffffff;
  param_2[7] = (uint)bVar1;
  *(undefined1 *)(param_2 + 0xe) = 0xff;
  param_2[0x12] = 1;
  param_2[0xd] = 0x1ff;
  *(undefined2 *)(param_2 + 0x10) = 0xff00;
  param_2[9] = 0;
  param_2[0x11] = 0;
  param_2[0xf] = 0;
  return;
}
