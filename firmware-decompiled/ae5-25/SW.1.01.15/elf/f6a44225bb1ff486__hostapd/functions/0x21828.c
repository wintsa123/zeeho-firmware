// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN_000270e8，操作全局量 LAB_00021a4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021828
// 地址：0x21828
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00021828(int param_1,undefined4 *param_2,void *param_3)

{
  void *pvVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;

  memset(param_3,0,0x5d0);
  *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)((int)param_3 + 8) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)((int)param_3 + 0x10) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)((int)param_3 + 0x14) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)((int)param_3 + 0x18) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)((int)param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)((int)param_3 + 0x20) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)((int)param_3 + 0x24) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)((int)param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)param_3 + 0x34) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)param_3 + 0x30) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)param_3 + 0x38) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)param_3 + 0x3c) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)param_3 + 0x40) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)param_3 + 0x44) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)((int)param_3 + 0x48) = *(undefined4 *)(param_1 + 0x298);
  *(undefined4 *)((int)param_3 + 0x4c) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((int)param_3 + 0x50) = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined4 *)((int)param_3 + 0x58) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)((int)param_3 + 0x5c) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)((int)param_3 + 0x60) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)((int)param_3 + 100) = *(undefined4 *)(param_1 + 0x444);
  *(undefined4 *)((int)param_3 + 0x68) = *(undefined4 *)(param_1 + 0x3ac);
  if (*(int *)(param_1 + 0x398) != 0) {
    *(undefined4 *)((int)param_3 + 4) = 8;
    *(undefined4 *)((int)param_3 + 0x68) = 1;
    *(undefined4 *)((int)param_3 + 0xc) = 0x8000;
    *(undefined4 *)((int)param_3 + 0x10) = 0;
    *(undefined4 *)((int)param_3 + 0x14) = 0x10;
    *(undefined4 *)((int)param_3 + 0x38) = 0x10;
    *(undefined4 *)((int)param_3 + 0x3c) = 0;
    *(undefined4 *)((int)param_3 + 0x4c) = 1;
    *(undefined4 *)((int)param_3 + 0x58) = 1;
  }
  uVar3 = param_2[1];
  *(undefined4 *)((int)param_3 + 0x70) = *param_2;
  *(undefined4 *)((int)param_3 + 0x74) = uVar3;
  iVar4 = *(int *)(param_1 + 0x464);
  if ((iVar4 != 0) && (sVar2 = *(size_t *)(iVar4 + 4), sVar2 < 0x101)) {
    pvVar1 = *(void **)(iVar4 + 8);
    *(size_t *)((int)param_3 + 0x178) = sVar2;
    memcpy((void *)((int)param_3 + 0x78),pvVar1,sVar2);
  }
  iVar4 = *(int *)(param_1 + 0x47c);
  if ((iVar4 != 0) && (*(uint *)(iVar4 + 4) < 0x101)) {
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 1;
    sVar2 = *(size_t *)(iVar4 + 4);
    pvVar1 = *(void **)(iVar4 + 8);
    *(size_t *)((int)param_3 + 0x27c) = sVar2;
    memcpy((void *)((int)param_3 + 0x17c),pvVar1,sVar2);
  }
  iVar4 = *(int *)(param_1 + 0x480);
  if ((iVar4 != 0) && (*(uint *)(iVar4 + 4) < 0x101)) {
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 2;
    sVar2 = *(size_t *)(iVar4 + 4);
    pvVar1 = *(void **)(iVar4 + 8);
    *(size_t *)((int)param_3 + 0x380) = sVar2;
    memcpy((void *)((int)param_3 + 0x280),pvVar1,sVar2);
  }
  iVar4 = *(int *)(param_1 + 0x484);
  if ((iVar4 != 0) && (*(uint *)(iVar4 + 4) < 0x101)) {
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 4;
    sVar2 = *(size_t *)(iVar4 + 4);
    pvVar1 = *(void **)(iVar4 + 8);
    *(size_t *)((int)param_3 + 0x484) = sVar2;
    memcpy((void *)((int)param_3 + 900),pvVar1,sVar2);
  }
  iVar4 = *(int *)(param_1 + 0x488);
  if ((iVar4 != 0) && (*(uint *)(iVar4 + 4) < 0x101)) {
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 8;
    sVar2 = *(size_t *)(iVar4 + 4);
    pvVar1 = *(void **)(iVar4 + 8);
    *(size_t *)((int)param_3 + 0x588) = sVar2;
    memcpy((void *)((int)param_3 + 0x488),pvVar1,sVar2);
  }
  iVar4 = *(int *)(param_1 + 0x48c);
  if ((iVar4 != 0) && (*(size_t *)(iVar4 + 4) - 1 < 8)) {
    memcpy((void *)((int)param_3 + 0x58c),*(void **)(iVar4 + 8),*(size_t *)(iVar4 + 4));
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 0x10;
  }
  iVar4 = *(int *)(param_1 + 0x490);
  if ((iVar4 != 0) && (*(size_t *)(iVar4 + 4) - 1 < 8)) {
    memcpy((void *)((int)param_3 + 0x594),*(void **)(iVar4 + 8),*(size_t *)(iVar4 + 4));
    *(byte *)((int)param_3 + 0x59c) = *(byte *)((int)param_3 + 0x59c) | 0x20;
  }
  *(undefined4 *)((int)param_3 + 0x5a0) = *(undefined4 *)(param_1 + 0x49c);
  *(undefined4 *)((int)param_3 + 0x5a4) = *(undefined4 *)(param_1 + 0x4a0);
  *(undefined4 *)((int)param_3 + 0x5a8) = *(undefined4 *)(param_1 + 0x4a4);
  *(undefined4 *)((int)param_3 + 0x5ac) = *(undefined4 *)(param_1 + 0x4b0);
  *(undefined4 *)((int)param_3 + 0x5b0) = *(undefined4 *)(param_1 + 0x4b4);
  *(undefined4 *)((int)param_3 + 0x5b4) = *(undefined4 *)(param_1 + 0x44c);
  iVar4 = FUN_000270e8(param_1);
  if (iVar4 == 2) {
    if (*(int *)((int)param_3 + 0x5b4) == 3) goto LAB_00021a4a;
    uVar3 = 1;
  }
  else {
    if ((iVar4 != 1) || (*(int *)((int)param_3 + 0x5b4) != 0)) goto LAB_00021a4a;
    uVar3 = 2;
  }
  *(undefined4 *)((int)param_3 + 0x5b4) = uVar3;
LAB_00021a4a:
  *(undefined1 *)((int)param_3 + 0x5c0) = *(undefined1 *)(param_1 + 0x51d);
  *(undefined4 *)((int)param_3 + 0x5c4) = *(undefined4 *)(param_1 + 0x514);
  *(bool *)((int)param_3 + 0x5c8) = *(int *)(param_1 + 0x524) != 0;
  return;
}
