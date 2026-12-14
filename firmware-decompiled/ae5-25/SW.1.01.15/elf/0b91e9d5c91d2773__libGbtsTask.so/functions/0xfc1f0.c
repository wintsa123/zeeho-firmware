// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、memcmp、FUN_000fc10c、CsrPmemAlloc、strncpy，使用字符串 "<file"，并访问全局量 LAB_000fc24e，根据条件分支处理。
// 名称：FUN_000fc1f0
// 地址：0xfc1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc1f0(int param_1)

{
  char *pcVar1;
  byte *__dest;
  ushort **ppuVar2;
  long lVar3;
  void *__dest_00;
  byte *pbVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  char *local_34;
  char *local_30;
  int local_2c;

  uVar11 = 0;
  bVar5 = false;
  uVar12 = 0;
  uVar6 = 0;
  uVar7 = *(uint *)(param_1 + 0x40);
  local_2c = __stack_chk_guard;
LAB_000fc24e:
  while( true ) {
    if (uVar7 <= uVar6) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (bVar5) break;
    uVar12 = uVar6;
    if ((uVar6 + 5 < uVar7) &&
       (iVar9 = memcmp((void *)(*(int *)(param_1 + 0x38) + uVar6),"<file",5), iVar9 == 0)) {
      bVar5 = true;
      uVar11 = 0;
      uVar6 = uVar6 + 5;
    }
    else if ((uVar6 + 8 < uVar7) &&
            (iVar9 = memcmp((void *)(*(int *)(param_1 + 0x38) + uVar6),"<folder ",8), iVar9 == 0)) {
      uVar11 = 1;
      bVar5 = true;
      uVar6 = uVar6 + 8;
    }
    else if ((uVar6 + 0xe < uVar7) &&
            (iVar9 = memcmp((void *)(*(int *)(param_1 + 0x38) + uVar6),"<parent-folder",0xe),
            iVar9 == 0)) {
      uVar6 = uVar6 + 0xf;
      FUN_000fc10c(param_1,"..",0,1,0);
      uVar7 = *(uint *)(param_1 + 0x40);
    }
LAB_000fc24c:
    uVar6 = uVar6 + 1;
  }
  uVar8 = uVar6 + 2;
  if (uVar7 <= uVar8) {
LAB_000fc272:
    bVar5 = true;
    goto LAB_000fc24c;
  }
  iVar9 = *(int *)(param_1 + 0x38);
  pcVar1 = (char *)memcmp((void *)(iVar9 + uVar6),&DAT_002fffcc,2);
  if (pcVar1 != (char *)0x0) goto LAB_000fc272;
  uVar6 = uVar8 - uVar12;
  uVar7 = uVar6 & 0xffff;
  __dest = (byte *)CsrPmemAlloc(uVar6 + 1);
  strncpy((char *)__dest,(char *)(iVar9 + uVar12),uVar6);
  __dest[uVar6] = 0;
  local_34 = pcVar1;
  local_30 = pcVar1;
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    ppuVar2 = __ctype_b_loc();
    uVar6 = 0;
    pbVar4 = __dest;
    do {
      if (((*ppuVar2)[*pbVar4] & 0x2000) == 0) {
        *pbVar4 = 0;
        goto joined_r0x000fc322;
      }
      uVar6 = uVar6 + 1;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 < uVar7);
  }
  __dest[uVar6] = 0;
  goto joined_r0x000fc41e;
joined_r0x000fc322:
  if (uVar6 < uVar7) {
    uVar10 = uVar6 + 4;
    if (uVar10 < uVar7) {
      iVar9 = strncmp((char *)(__dest + uVar6),"name",4);
      if (iVar9 != 0) {
        iVar9 = strncmp((char *)(__dest + uVar6),"size",4);
        if (iVar9 == 0) {
          FUN_000fbf30(__dest + uVar10,uVar7 - uVar10 & 0xffff,&local_30);
          uVar6 = uVar10;
        }
        goto LAB_000fc344;
      }
      uVar6 = uVar6 + 5;
      FUN_000fbf30(__dest + uVar10,uVar7 - uVar10 & 0xffff,&local_34);
    }
    else {
LAB_000fc344:
      uVar6 = uVar6 + 1;
    }
    goto joined_r0x000fc322;
  }
joined_r0x000fc41e:
  if (local_30 == (char *)0x0) {
    local_30 = "0";
  }
  if (local_34 != (char *)0x0) {
    lVar3 = strtol(local_30,(char **)0x0,10);
    FUN_000fc10c(param_1,local_34,lVar3,uVar11,0);
  }
  bVar5 = false;
  CsrPmemFree(__dest);
  uVar6 = 0;
  __dest_00 = (void *)CsrPmemAlloc(*(int *)(param_1 + 0x40) - uVar8);
  memcpy(__dest_00,(void *)(*(int *)(param_1 + 0x38) + uVar8),*(int *)(param_1 + 0x40) - uVar8);
  CsrPmemFree(*(undefined4 *)(param_1 + 0x38));
  *(void **)(param_1 + 0x38) = __dest_00;
  uVar7 = *(int *)(param_1 + 0x40) - uVar8;
  *(uint *)(param_1 + 0x40) = uVar7;
  *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - uVar8;
  goto LAB_000fc24e;
}
