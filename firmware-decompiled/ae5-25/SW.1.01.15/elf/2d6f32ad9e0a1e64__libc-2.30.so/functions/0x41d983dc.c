// 功能：实现 qsort_r：处理相关业务逻辑；调用 sysconf、DataMemoryBarrier、FUN_41e2ee08、FUN_41d97f30、coprocessor_movefromRt，操作全局量 DAT_41e62524、DAT_41e62528，根据条件分支处理，包含循环遍历。
// 名称：qsort_r
// 地址：0x41d983dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void qsort_r(void *__base,size_t __nmemb,size_t __size,__compar_d_fn_t __compar,void *__arg)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  void *__src;
  int iVar9;
  void *__dest;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_58 [4];
  undefined1 *local_54;
  uint local_50;
  undefined4 *local_4c;
  void *local_48;
  uint local_44;
  size_t local_3c;
  undefined4 local_38;
  __compar_d_fn_t local_34;
  void *local_30;
  undefined1 *local_2c;

  if (__size < 0x21) {
    uVar7 = __size * __nmemb;
  }
  else {
    uVar7 = __size + __nmemb * 8;
  }
  local_48 = __base;
  local_44 = __nmemb;
  if (uVar7 < 0x400) {
    local_54 = (undefined1 *)0x0;
    local_2c = auStack_58 + -(uVar7 + 7 & 0xfffffff8);
  }
  else {
    if (DAT_41e62524 == 0) {
      uVar2 = sysconf(0x55);
      if (uVar2 == 0xffffffff) {
        DAT_41e62528 = 0x1fffffff;
      }
      else {
        uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 3;
        }
        DAT_41e62528 = (int)uVar3 >> 2;
      }
      DataMemoryBarrier(0x1b);
      DAT_41e62524 = sysconf(0x1e);
    }
    uVar2 = FUN_41e2ee08(uVar7,DAT_41e62524);
    if (DAT_41e62528 < uVar2) {
LAB_41d98562:
      FUN_41d97f30(local_48,local_44,__size,__compar);
      return;
    }
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar11 = *(undefined4 *)((undefined *)0x8 + iVar9);
    local_54 = malloc(uVar7);
    *(undefined4 *)((undefined *)0x8 + iVar9) = uVar11;
    if (local_54 == (undefined1 *)0x0) goto LAB_41d98562;
    local_2c = local_54;
  }
  local_30 = __arg;
  local_38 = 4;
  local_34 = __compar;
  if (__size < 0x21) {
    if ((((__size & 3) == 0) && (((uint)local_48 & 3) == 0)) && (local_38 = 0, __size != 4)) {
      if ((__size == 8) && (((uint)local_48 & 7) == 0)) {
        local_38 = 1;
      }
      else {
        local_38 = 2;
      }
    }
    local_3c = __size;
    if (1 < local_44) {
      FUN_41d981c8(&local_3c,local_48,local_44);
    }
  }
  else {
    puVar10 = (undefined4 *)(local_2c + local_44 * 4);
    local_4c = puVar10 + local_44;
    if (puVar10 < local_4c) {
      puVar4 = puVar10;
      pvVar6 = local_48;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = pvVar6;
        pvVar6 = (void *)((int)pvVar6 + __size);
        puVar4 = puVar5;
      } while (puVar5 < local_4c);
    }
    local_3c = 4;
    local_38 = 3;
    if (local_44 < 2) {
      if (local_44 == 0) goto LAB_41d98500;
    }
    else {
      FUN_41d981c8(&local_3c,local_2c + local_44 * 4);
    }
    uVar7 = 0;
    pvVar6 = local_48;
    do {
      pvVar8 = (void *)puVar10[uVar7];
      if (pvVar8 != pvVar6) {
        memcpy(local_4c,pvVar6,__size);
        pvVar1 = local_48;
        __dest = pvVar6;
        local_50 = uVar7;
        while( true ) {
          __src = pvVar8;
          uVar2 = FUN_41e2ee08((int)__src - (int)pvVar1,__size);
          puVar10[uVar7] = __dest;
          memcpy(__dest,__src,__size);
          uVar7 = local_50;
          if ((void *)puVar10[uVar2] == pvVar6) break;
          uVar7 = uVar2;
          pvVar8 = (void *)puVar10[uVar2];
          __dest = __src;
        }
        puVar10[uVar2] = __src;
        memcpy(__src,local_4c,__size);
      }
      uVar7 = uVar7 + 1;
      pvVar6 = (void *)((int)pvVar6 + __size);
    } while (uVar7 < local_44);
  }
LAB_41d98500:
  free(local_54);
  return;
}
