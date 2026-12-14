// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、strcpy、FUN_00019acc、FUN_0001ec54，操作全局量 DAT_000d1a04、DAT_000d18ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000241e8
// 地址：0x241e8
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_000241e8(undefined4 *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;

  sVar2 = strlen(&DAT_000d1a04);
  pvVar3 = malloc(sVar2 + 0x28);
  *param_1 = pvVar3;
  if (pvVar3 == (void *)0x0) {
    return 4;
  }
  *(char **)((int)pvVar3 + 4) = (char *)((int)pvVar3 + 0x24);
  strcpy((char *)((int)pvVar3 + 0x24),&DAT_000d1a04);
  iVar1 = DAT_000d18ec;
  *(undefined4 *)((int)pvVar3 + 0x14) = *(undefined4 *)(DAT_000c18ac + 0x14);
  if (iVar1 == 0) {
    uVar5 = FUN_00019acc(DAT_000d18fc);
    *(undefined4 *)((int)pvVar3 + 0xc) = uVar5;
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0001ec54(iVar1,DAT_000d190c,0,DAT_000d18fc,(int)pvVar3 + 8,(int)pvVar3 + 0x1c);
    if (-1 < (int)(uVar4 << 0x1f)) {
      uVar5 = FUN_00019acc(DAT_000d18fc);
      *(undefined4 *)((int)pvVar3 + 0xc) = uVar5;
    }
    if ((uVar4 & 2) != 0) goto LAB_00024248;
  }
  *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)((int)pvVar3 + 0xc);
LAB_00024248:
  if (DAT_00041840 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uVar4 & 0x1ff) >> 8;
  }
  *(uint *)((int)pvVar3 + 0x18) = uVar4;
  return 0;
}
