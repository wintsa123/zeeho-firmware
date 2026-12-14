// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cdd6、FUN_0003ce4c、FUN_0003ce02、FUN_0003ce9c、FUN_0003cd9c，使用字符串 "Error reading Resource Record from client"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_000366c8
// 地址：0x366c8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void * FUN_000366c8(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint __n;
  void *__src;
  undefined4 uVar6;
  uint uVar7;
  void *__ptr;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 auStack_128 [260];

  iVar10 = param_1 + 0x6c;
  uVar2 = FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  uVar3 = FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  iVar4 = FUN_0003ce4c(iVar10,*(undefined4 *)(param_1 + 0x70),auStack_128,0x100);
  uVar5 = FUN_0003ce02(iVar10,*(undefined4 *)(param_1 + 0x70));
  uVar1 = FUN_0003ce02(iVar10,*(undefined4 *)(param_1 + 0x70));
  __n = FUN_0003ce02(iVar10,*(undefined4 *)(param_1 + 0x70));
  __src = (void *)FUN_0003ce9c(iVar10,*(undefined4 *)(param_1 + 0x70),__n);
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0003cdd6(iVar10,*(undefined4 *)(param_1 + 0x70));
  }
  *(uint *)(param_1 + 0x88) = uVar2;
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  uVar7 = __n;
  if (__n < 0x108) {
    uVar7 = 0x108;
  }
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      FUN_0003cd9c(0,"Error reading Resource Record from client");
      return (void *)0x0;
    }
    if ((param_3 == 0) || ((uVar2 & 0x30) != 0)) {
      __ptr = malloc((uVar7 & 0xffff) + 0x27c);
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000361c4("ERROR: malloc");
      }
      iVar4 = FUN_00011d0c(&DAT_0007ad20,uVar3);
      if (iVar4 == -2) {
        uVar3 = 4;
      }
      else if ((iVar4 == -4) || (iVar4 == -6)) {
        uVar3 = 5;
      }
      else if (iVar4 == 0) {
        if ((uVar2 & 0x120000) == 0x120000) {
          uVar3 = 3;
        }
        else if ((int)(uVar2 << 0xe) < 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
          if ((uVar2 & 0x100000) != 0) {
            uVar3 = 2;
          }
        }
      }
      else {
        uVar3 = 0;
      }
      if ((uVar2 & 0x10) == 0) {
        uVar8 = 2;
      }
      else {
        uVar8 = 8;
      }
      FUN_00031a66(__ptr,0,iVar4,uVar5,0,uVar8,uVar3,0,0);
      iVar4 = FUN_0003132a((int)__ptr + 0x178,auStack_128);
      if (iVar4 == 0) {
        FUN_0003cd9c(0,"ERROR: bad name: %s",auStack_128);
        free(__ptr);
        return (void *)0x0;
      }
      *(short *)((int)__ptr + 0x10) = (short)__n;
      if ((int)(uVar2 << 0x16) < 0) {
        *(undefined1 *)((int)__ptr + 0x49) = 1;
      }
      *(undefined2 *)((int)__ptr + 8) = uVar1;
      **(undefined2 **)((int)__ptr + 0x24) = (short)__n;
      memcpy((void *)(*(int *)((int)__ptr + 0x24) + 4),__src,__n);
      if (param_2 != 0) {
        *(undefined4 *)((int)__ptr + 0xc) = uVar6;
      }
      uVar3 = FUN_000324dc(*(undefined4 *)((int)__ptr + 0x20));
      *(undefined4 *)((int)__ptr + 0x14) = uVar3;
      FUN_00032614((int)__ptr + 4,0);
      return __ptr;
    }
    pcVar9 =
    "ERROR: Bad resource record flags (must be kDNSServiceFlagsShared or kDNSServiceFlagsUnique)";
  }
  else {
    pcVar9 = "ERROR: read_rr_from_ipc_msg - get_string";
  }
  FUN_0003cd9c(0,pcVar9);
  return (void *)0x0;
}
