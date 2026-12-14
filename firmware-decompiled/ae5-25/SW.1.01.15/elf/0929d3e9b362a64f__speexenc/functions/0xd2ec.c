// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc、memcpy，使用字符串 "fishead"，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d2ec
// 地址：0xd2ec
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000d2ec(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  void *local_30 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  memset(local_30,0,0x20);
  local_30[0] = calloc(0x40,1);
  memset(local_30[0],0,0x40);
  memcpy(local_30[0],"fishead",8);
  *(undefined2 *)((int)local_30[0] + 8) = 3;
  *(undefined2 *)((int)local_30[0] + 10) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)local_30[0] + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)local_30[0] + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)local_30[0] + 0x14) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)local_30[0] + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)((int)local_30[0] + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((int)local_30[0] + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((int)local_30[0] + 0x24) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((int)local_30[0] + 0x28) = uVar1;
  *param_1 = local_30[0];
  param_1[1] = 0x40;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = local_20;
  param_1[5] = uStack_1c;
  param_1[6] = uStack_18;
  param_1[7] = uStack_14;
  return param_1;
}
