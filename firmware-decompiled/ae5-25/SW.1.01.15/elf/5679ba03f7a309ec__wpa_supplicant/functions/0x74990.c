// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b079c，操作全局量 DAT_00120a34、UNK_00120a44，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074990
// 地址：0x74990
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00074990(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c [8];
  undefined4 auStack_1c [2];

  local_4c = local_3c;
  puVar3 = local_4c;
  puVar4 = &DAT_00120a34;
  do {
    puVar5 = puVar4 + 2;
    uVar1 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar1;
    puVar3 = puVar3 + 2;
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)&UNK_00120a44);
  uStack_44 = 0x10;
  local_40 = 6;
  local_48 = param_1;
  FUN_000b079c(2,&local_4c,&uStack_44,local_3c + 4);
  puVar3 = local_3c + 4;
  puVar4 = param_2;
  do {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = puVar3 + 2;
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
  } while (puVar3 != auStack_1c);
  *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xf | 0x50;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0x3f | 0x80;
  return;
}
