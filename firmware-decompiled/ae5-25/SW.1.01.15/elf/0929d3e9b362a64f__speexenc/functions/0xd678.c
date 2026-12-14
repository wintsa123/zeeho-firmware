// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、calloc、memcpy，使用字符串 "fisbone"，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d678
// 地址：0xd678
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000d678(undefined4 *param_1,int *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  size_t __n;
  undefined4 local_1c;

  memcmp((void *)*param_2,"fisbone",8);
  uVar4 = *(undefined4 *)(*param_2 + 0xc);
  uVar5 = *(undefined4 *)(*param_2 + 0x10);
  uVar1 = *(undefined4 *)(*param_2 + 0x14);
  uVar6 = *(undefined4 *)(*param_2 + 0x18);
  uVar2 = *(undefined4 *)(*param_2 + 0x1c);
  uVar7 = *(undefined4 *)(*param_2 + 0x20);
  uVar3 = *(undefined4 *)(*param_2 + 0x24);
  uVar8 = *(undefined4 *)(*param_2 + 0x28);
  uVar9 = *(undefined4 *)(*param_2 + 0x2c);
  local_1c = CONCAT31(local_1c._1_3_,*(undefined1 *)(*param_2 + 0x30));
  __n = param_2[1] - 0x34;
  __dest = calloc(param_2[1] - 0x33,1);
  memcpy(__dest,(void *)(*param_2 + 0x34),__n);
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar1;
  param_1[3] = uVar6;
  param_1[4] = uVar2;
  param_1[5] = uVar7;
  param_1[6] = uVar3;
  param_1[7] = uVar8;
  param_1[8] = uVar9;
  param_1[9] = local_1c;
  param_1[10] = __dest;
  param_1[0xb] = __n;
  return param_1;
}
