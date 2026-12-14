// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 atoi、FUN_000ce14a、strchr、strlen、FUN_00020e90，操作全局量 LAB_000b5ed2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b5e64
// 地址：0xb5e64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b5e64(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  uint uVar9;
  void *__src;
  undefined1 auStack_1c0 [420];

  uVar1 = atoi(param_2);
  if (0xe < uVar1) {
    return 0xffffffff;
  }
  iVar2 = FUN_000ce14a(param_1,uVar1);
  pcVar3 = strchr(param_2,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar4 = strlen(pcVar3 + 1);
  if (sVar4 == 0) {
    return 0;
  }
  if ((sVar4 & 1) != 0) {
    return 0xffffffff;
  }
  uVar9 = sVar4 >> 1;
  iVar5 = FUN_00020e90(uVar9);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  uVar6 = FUN_00020f7a(iVar5,uVar9);
  iVar7 = FUN_0001f8f2(pcVar3 + 1,uVar6,uVar9);
  if (iVar7 < 0) {
LAB_000b5ed2:
    FUN_00020f40(iVar5);
    return 0xffffffff;
  }
  iVar7 = FUN_000c3126(*(undefined4 *)(iVar5 + 8),uVar9,auStack_1c0,0);
  if (iVar7 == -1) {
    FUN_00020f40(iVar5);
    return 0xffffffff;
  }
  iVar7 = iVar2 + uVar1 * 4;
  if (*(int *)(iVar7 + 0xda4) == 0) {
    *(int *)(iVar7 + 0xda4) = iVar5;
  }
  else {
    iVar8 = FUN_00020ea6(iVar2 + (uVar1 + 0x369) * 4,uVar9);
    if (iVar8 < 0) goto LAB_000b5ed2;
    __src = *(void **)(iVar5 + 8);
    if (__src != (void *)0x0) {
      sVar4 = *(size_t *)(iVar5 + 4);
      __dest = (void *)FUN_00020f7a(*(undefined4 *)(iVar7 + 0xda4),sVar4);
      memcpy(__dest,__src,sVar4);
    }
    FUN_00020f40(iVar5);
  }
  FUN_000ce152(iVar2);
  if ((uVar1 == 0xe) || (uVar1 == 0)) {
    FUN_000d5684(iVar2);
  }
  return 0;
}
