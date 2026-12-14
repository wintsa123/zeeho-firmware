// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、memmove、FUN_41e2ee08，操作全局量 DAT_41e635c8、DAT_41e635cc，根据条件分支处理，返回处理结果。
// 名称：FUN_41e0a320
// 地址：0x41e0a320
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0a320(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *__src;
  int iVar6;
  int iVar7;

  if (DAT_41e635c8 == 0) {
    pvVar1 = malloc(0x18);
  }
  else {
    pvVar1 = realloc(DAT_41e635cc,DAT_41e635c8 * 0x18 + 0x18);
  }
  if (pvVar1 == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (DAT_41e635c8 - param_1 == 0) {
      __src = (int *)(param_1 * 0x18 + (int)pvVar1);
    }
    else {
      __src = (int *)((int)pvVar1 + param_1 * 0x18);
      memmove((void *)((int)pvVar1 + param_1 * 0x18 + 0x18),__src,(DAT_41e635c8 - param_1) * 0x18);
    }
    iVar7 = param_4[2];
    iVar6 = DAT_41e635c8 + 1;
    iVar2 = param_4[1];
    if (param_5 == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    *__src = iVar7;
    iVar2 = FUN_41e2ee08(iVar2,uVar3);
    iVar5 = param_4[3];
    iVar4 = *param_4;
    __src[5] = param_3;
    __src[3] = iVar4;
    __src[4] = param_2;
    __src[1] = iVar2;
    __src[2] = iVar5;
    uVar3 = 0;
    DAT_41e635c8 = iVar6;
    DAT_41e635cc = pvVar1;
    if (iVar5 == 2 && iVar7 == 0) {
      DAT_41e635d4 = pvVar1;
    }
  }
  return uVar3;
}
