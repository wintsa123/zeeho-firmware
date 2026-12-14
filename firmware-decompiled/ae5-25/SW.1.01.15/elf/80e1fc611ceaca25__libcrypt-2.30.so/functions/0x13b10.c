// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_00013974，操作全局量 DAT_0001633c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013b10
// 地址：0x13b10
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013b10(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  size_t __n;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  uVar3 = *(uint *)(param_1 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x20) = uVar3 + uVar1;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar3,uVar1);
  if (uVar1 < 0x38) {
    __n = 0x38 - uVar1;
  }
  else {
    __n = 0x78 - uVar1;
  }
  if (uVar1 < 0x38) {
    uVar7 = 0x40;
    iVar5 = 0xe;
    iVar6 = 0xf;
  }
  else {
    uVar7 = 0x80;
    iVar5 = 0x1e;
    iVar6 = 0x1f;
  }
  memcpy((void *)(uVar1 + 0x30 + param_1),&DAT_0001633c,__n);
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + (iVar6 + 0xc) * 4) =
       uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  *(uint *)(param_1 + (iVar5 + 0xc) * 4) =
       (uVar3 >> 0x1d | (uVar1 & 0x1f) << 3) << 0x18 | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
  FUN_00013974(param_1 + 0x30,uVar7,param_1);
  puVar4 = (uint *)(param_1 + -4);
  puVar2 = (uint *)(param_2 + -4);
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
  } while (puVar4 != (uint *)(param_1 + 0x1c));
  return param_2;
}
