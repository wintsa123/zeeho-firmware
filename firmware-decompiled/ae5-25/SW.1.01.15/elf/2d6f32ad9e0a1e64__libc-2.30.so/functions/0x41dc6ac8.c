// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc3c40、FUN_41dc3bdc、FUN_41dc41ac、FUN_41dc5ad4、memcpy，使用字符串 "malloc.c"，并访问全局量 DAT_41e61c34，根据条件分支处理。
// 名称：FUN_41dc6ac8
// 地址：0x41dc6ac8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc6ac8(undefined4 *param_1,int param_2,uint param_3,uint param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  uVar4 = *(uint *)(param_2 + 4);
  if ((uVar4 < 9) || (uVar3 = param_1[0x114], uVar3 <= param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40(0x41e454c4);
  }
  if ((uVar4 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3bdc(0x41e454e0,"malloc.c",0x11ce,0x41e4597c);
  }
  iVar5 = param_2 + param_3;
  uVar1 = *(uint *)(iVar5 + 4);
  uVar2 = uVar1 & 0xfffffff8;
  bVar7 = 7 < uVar1;
  bVar6 = uVar1 == 8;
  if (8 < uVar1) {
    bVar7 = uVar2 <= uVar3;
    bVar6 = uVar3 == uVar2;
  }
  if (!bVar7 || bVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40(0x41e454fc);
  }
  uVar1 = 0;
  uVar3 = param_3;
  if (param_3 < param_4) {
    if (param_1[0xd] == iVar5) {
      if (param_4 + 0x10 <= uVar2 + param_3) {
        if (param_1 != &DAT_41e61c34) {
          uVar1 = 4;
        }
        *(uint *)(param_2 + 4) = uVar4 & 7 | param_4 | uVar1;
        param_1[0xd] = param_2 + param_4;
        *(uint *)(param_2 + param_4 + 4) = (uVar2 + param_3) - param_4 | 1;
        return (void *)(param_2 + 8);
      }
    }
    else if ((-1 < *(int *)(iVar5 + uVar2 + 4) << 0x1f) &&
            (uVar3 = param_3 + uVar2, param_4 <= uVar3)) {
      FUN_41dc41ac(iVar5);
      iVar5 = param_2 + uVar3;
      uVar4 = *(uint *)(param_2 + 4);
      goto LAB_41dc6b3e;
    }
    __dest = (void *)FUN_41dc5ad4(param_1,param_4 - 7);
    if (__dest == (void *)0x0) {
      return (void *)0x0;
    }
    if (iVar5 != (int)__dest + -8) {
      memcpy(__dest,(void *)(param_2 + 8),param_3 - 4);
      FUN_41dc4d00(param_1,param_2,1);
      return __dest;
    }
    uVar3 = param_3 + (*(uint *)((int)__dest + -4) & 0xfffffff8);
    if (uVar3 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e4551c,"malloc.c",0x1213,0x41e4597c);
    }
    iVar5 = param_2 + uVar3;
    uVar4 = *(uint *)(param_2 + 4);
  }
LAB_41dc6b3e:
  uVar1 = uVar3 - param_4;
  if (uVar1 < 0x10) {
    uVar1 = 0;
    if (param_1 != &DAT_41e61c34) {
      uVar1 = 4;
    }
    *(uint *)(param_2 + 4) = uVar3 | uVar4 & 7 | uVar1;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
  }
  else {
    if (param_1 != &DAT_41e61c34) {
      uVar1 = uVar1 | 4;
    }
    uVar3 = 0;
    if (param_1 != &DAT_41e61c34) {
      uVar3 = 4;
    }
    *(uint *)(param_2 + 4) = uVar4 & 7 | param_4 | uVar3;
    *(uint *)(param_2 + param_4 + 4) = uVar1 | 1;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
    FUN_41dc4d00(param_1);
  }
  return (void *)(param_2 + 8);
}
