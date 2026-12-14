// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc、memcpy，使用字符串 "fisbone"，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d404
// 地址：0xd404
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000d404(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *local_38 [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  size_t local_14;

  local_14 = param_2[0xb] + 0x34;
  memset(local_38,0,0x20);
  local_38[0] = calloc(local_14,1);
  memset(local_38[0],0,local_14);
  memcpy(local_38[0],"fisbone",8);
  *(undefined4 *)((int)local_38[0] + 8) = 0x2c;
  *(undefined4 *)((int)local_38[0] + 0xc) = *param_2;
  *(undefined4 *)((int)local_38[0] + 0x10) = param_2[1];
  uVar1 = param_2[3];
  *(undefined4 *)((int)local_38[0] + 0x14) = param_2[2];
  *(undefined4 *)((int)local_38[0] + 0x18) = uVar1;
  uVar1 = param_2[5];
  *(undefined4 *)((int)local_38[0] + 0x1c) = param_2[4];
  *(undefined4 *)((int)local_38[0] + 0x20) = uVar1;
  uVar1 = param_2[7];
  *(undefined4 *)((int)local_38[0] + 0x24) = param_2[6];
  *(undefined4 *)((int)local_38[0] + 0x28) = uVar1;
  *(undefined4 *)((int)local_38[0] + 0x2c) = param_2[8];
  *(undefined1 *)((int)local_38[0] + 0x30) = *(undefined1 *)(param_2 + 9);
  memcpy((void *)((int)local_38[0] + 0x34),(void *)param_2[10],param_2[0xb]);
  *param_1 = local_38[0];
  param_1[1] = local_14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = local_28;
  param_1[5] = uStack_24;
  param_1[6] = uStack_20;
  param_1[7] = uStack_1c;
  return param_1;
}
