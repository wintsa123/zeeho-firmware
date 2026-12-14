// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN_0008a950、FUN_00022ae4、FUN_0002298c、memset，使用字符串 "Missing initial left parenthesis in format"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008b920
// 地址：0x8b920
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008b920(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  size_t __n;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  char *__s2;
  undefined1 local_19;

  local_19 = 0;
  if (((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1a) < 0) ||
     (*(int *)(*(int *)(param_1 + 0x9c) + 0x1d0) != 0)) {
    __s2 = *(char **)(param_1 + 0x34);
    bVar1 = false;
    __n = *(size_t *)(param_1 + 0x38);
  }
  else {
    __s2 = *(char **)(param_1 + 0x34);
    __n = *(size_t *)(param_1 + 0x38);
    pbVar6 = (byte *)(__s2 + -1);
    uVar7 = 0;
    if (__n == 0) {
      uVar7 = 0;
    }
    else {
      do {
        pbVar6 = pbVar6 + 1;
        uVar7 = uVar7 ^ *pbVar6;
      } while ((byte *)(__s2 + (__n - 1)) != pbVar6);
      uVar7 = uVar7 & 0xf;
    }
    iVar4 = uVar7 * 0xc + *(int *)(param_1 + 0x9c);
    if (*(char **)(iVar4 + 0xf4) == (char *)0x0) {
      bVar1 = true;
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
    else if ((__n == *(size_t *)(iVar4 + 0xf8)) &&
            (iVar5 = strncmp(*(char **)(iVar4 + 0xf4),__s2,__n), iVar5 == 0)) {
      iVar4 = *(int *)(iVar4 + 0xfc);
      *(int *)(param_1 + 0xf0) = iVar4;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x40);
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 0x50) = 0;
        if (iVar5 == 0) {
          return;
        }
        do {
          FUN_0008a950(iVar5);
          iVar5 = *(int *)(extraout_r1 + 8);
        } while (iVar5 != 0);
        return;
      }
      bVar1 = true;
    }
    else {
      bVar1 = true;
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
  uVar2 = FUN_00022ae4(__s2,__n);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  puVar3 = (undefined4 *)FUN_0002298c(0x930);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 **)(param_1 + 0xf0) = puVar3;
  *puVar3 = *(undefined4 *)(param_1 + 0x34);
  puVar3[6] = uVar2;
  puVar3[1] = 0;
  puVar3[4] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[7] = 0;
  puVar3[9] = 0;
  memset(puVar3 + 0xb,0,0x904);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar3[10] = puVar3 + 0xb;
  puVar3[0xc] = 0;
  puVar3[0xd] = uVar2;
  puVar3[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[0x10] = 0;
  puVar3[0x11] = uVar2;
  puVar3[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar3[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar3[0x13] = 0;
  puVar3[0x14] = uVar2;
  puVar3[0xc] = 0xd;
  puVar3[0xd] = 1;
  puVar3[8] = puVar3 + 0x15;
  iVar4 = FUN_0008aaac(puVar3);
  if (iVar4 == 0xd) {
    uVar2 = FUN_0008adcc(param_1,&local_19);
    puVar3[0x10] = uVar2;
  }
  else {
    puVar3[2] = "Missing initial left parenthesis in format";
  }
  if (bVar1) {
    uVar7 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      pbVar6 = (byte *)(*(int *)(param_1 + 0x34) + -1);
      uVar7 = 0;
      do {
        pbVar6 = pbVar6 + 1;
        uVar7 = uVar7 ^ *pbVar6;
      } while ((byte *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) + -1) != pbVar6);
      uVar7 = uVar7 & 0xf;
    }
    iVar4 = *(int *)(param_1 + 0x9c);
    if (*(int *)(uVar7 * 0xc + iVar4 + 0xfc) != 0) {
      FUN_0008b7e4();
    }
    iVar4 = uVar7 * 0xc + iVar4;
    free(*(void **)(iVar4 + 0xf4));
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    uVar8 = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(iVar4 + 0xf4) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar4 + 0xf8) = uVar2;
    *(undefined4 *)(iVar4 + 0xfc) = uVar8;
  }
  else {
    *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) | 1;
  }
  if (puVar3[2] != 0) {
    FUN_0008b868(param_1,0);
  }
  return;
}
