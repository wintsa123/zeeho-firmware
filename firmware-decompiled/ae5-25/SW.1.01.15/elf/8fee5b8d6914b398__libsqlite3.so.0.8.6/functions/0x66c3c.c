// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、sqlite3_malloc、memcpy、FUN_00056ce8、SBORROW4，操作全局量 LAB_00066c52、LAB_00066c5a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066c3c
// 地址：0x66c3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00066c3c(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  size_t __n;
  int *piVar7;
  bool bVar8;
  uint local_20;
  uint local_1c;

  if (*(int *)(param_2 + 0x48) == 0) {
    pbVar1 = *(byte **)(param_2 + 0x28);
    pbVar6 = pbVar1;
    if (pbVar1 != (byte *)0x0) goto LAB_00066c52;
  }
  else {
    pbVar1 = *(byte **)(param_2 + 0x28);
    pbVar6 = (byte *)(*(int *)(param_2 + 0x48) + *(int *)(param_2 + 0x4c));
LAB_00066c52:
    if (pbVar6 < pbVar1 + *(int *)(param_2 + 0x2c)) goto LAB_00066c5a;
  }
  if (*(int **)(param_2 + 0x38) != (int *)0x0) {
    iVar2 = **(int **)(param_2 + 0x38);
    sqlite3_free();
    *(undefined4 *)(param_2 + 0x28) = 0;
    if (iVar2 == 0) {
      return 0;
    }
    piVar7 = *(int **)(iVar2 + 8);
    uVar5 = *(undefined4 *)(iVar2 + 0x10);
    iVar3 = *piVar7;
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
    __n = iVar3 + 1;
    *(undefined4 *)(param_2 + 0x3c) = uVar5;
    __dest = (void *)sqlite3_malloc(__n);
    if (__dest == (void *)0x0) {
      return 7;
    }
    memcpy(__dest,(void *)piVar7[1],__n);
    *(size_t *)(param_2 + 0x4c) = __n;
    *(size_t *)(param_2 + 0x2c) = __n;
    *(void **)(param_2 + 0x48) = __dest;
    *(void **)(param_2 + 0x28) = __dest;
    *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + 4;
    return 0;
  }
  FUN_00056ce8(param_2);
  uVar4 = *(uint *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x24);
  iVar2 = *(int *)(param_2 + 0x14);
  bVar8 = uVar4 < *(uint *)(param_2 + 0x10);
  if ((int)((iVar3 - iVar2) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar8))) {
    return 0;
  }
  *(uint *)(param_2 + 0x20) = uVar4 + 1;
  *(uint *)(param_2 + 0x24) = iVar3 + (uint)(0xfffffffe < uVar4);
  iVar2 = FUN_00066748(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  pbVar6 = *(byte **)(param_2 + 0x28);
LAB_00066c5a:
  iVar2 = FUN_00057004(param_2,pbVar6,0x14);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((int)((uint)*pbVar6 << 0x18) < 0) {
    iVar2 = FUN_00019b18(pbVar6,&local_20);
  }
  else {
    iVar2 = 1;
    local_20 = (uint)*pbVar6;
  }
  if ((int)((uint)pbVar6[iVar2] << 0x18) < 0) {
    iVar3 = FUN_00019b18(pbVar6 + iVar2,&local_1c);
  }
  else {
    iVar3 = 1;
    local_1c = (uint)pbVar6[iVar2];
  }
  if (((-1 < (int)local_20) && (0 < (int)local_1c)) &&
     (pbVar6 = pbVar6 + iVar2 + iVar3,
     pbVar6 + local_1c <= (byte *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c)))) {
    if (*(int *)(param_2 + 0x44) < (int)(local_20 + local_1c)) {
      iVar3 = (local_20 + local_1c) * 2;
      iVar2 = sqlite3_realloc(*(undefined4 *)(param_2 + 0x40),iVar3);
      if (iVar2 == 0) {
        return 7;
      }
      *(int *)(param_2 + 0x40) = iVar2;
      *(int *)(param_2 + 0x44) = iVar3;
    }
    iVar2 = FUN_00057004(param_2,pbVar6,local_1c + 10);
    if (iVar2 != 0) {
      return iVar2;
    }
    memcpy((void *)(*(int *)(param_2 + 0x40) + local_20),pbVar6,local_1c);
    pbVar1 = pbVar6 + local_1c;
    *(uint *)(param_2 + 0x3c) = local_20 + local_1c;
    uVar4 = (uint)pbVar6[local_1c];
    if ((int)(uVar4 << 0x18) < 0) {
      iVar2 = FUN_00019b18(pbVar1,param_2 + 0x4c);
      uVar4 = *(uint *)(param_2 + 0x4c);
    }
    else {
      *(uint *)(param_2 + 0x4c) = uVar4;
      iVar2 = 1;
    }
    pbVar1 = pbVar1 + iVar2;
    *(byte **)(param_2 + 0x48) = pbVar1;
    *(undefined4 *)(param_2 + 0x50) = 0;
    if ((pbVar1 + uVar4 <= (byte *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c))) &&
       ((*(int *)(param_2 + 0x30) != 0 || ((pbVar1 + uVar4)[-1] == 0)))) {
      return 0;
    }
  }
  return 0x10b;
}
