// 功能：创建 empty_buffers。
// 名称：create_empty_buffers
// 地址：0xc04b0320
// 组件：Linux
// 反编译器：Ghidra 12.2

void create_empty_buffers(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;

  puVar2 = (uint *)alloc_page_buffers(param_1,param_2,1,param_4,param_4);
  puVar4 = puVar2;
  do {
    puVar3 = puVar4;
    *puVar3 = *puVar3 | param_3;
    puVar4 = (uint *)puVar3[1];
  } while ((uint *)puVar3[1] != (uint *)0x0);
  puVar3[1] = (uint)puVar2;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if (-1 < (int)(*puVar4 << 0x1c)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    if (-1 < (int)(*puVar4 << 0x1b)) {
      uVar5 = param_1[5];
      goto joined_r0xc04b03ea;
    }
  }
  puVar4 = puVar2;
  do {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if ((int)(*puVar3 << 0x1b) < 0) {
      disableIRQinterrupts();
      *puVar4 = *puVar4 | 2;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if ((int)(*puVar3 << 0x1c) < 0) {
      disableIRQinterrupts();
      *puVar4 = *puVar4 | 1;
    }
    puVar4 = (uint *)puVar4[1];
  } while (puVar2 != puVar4);
  uVar5 = param_1[5];
joined_r0xc04b03ea:
  if ((int)(uVar5 << 0x1f) < 0) {
    puVar4 = (uint *)(uVar5 - 1);
  }
  else {
    puVar4 = param_1;
  }
  puVar4 = puVar4 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = *puVar4 + 1;
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x800;
  param_1[7] = (uint)puVar2;
  return;
}
