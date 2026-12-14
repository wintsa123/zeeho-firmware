// 功能：实现 tdelete：处理相关业务逻辑；调用 memcpy、free，操作全局量 LAB_41e07584、LAB_41e073ca，根据条件分支处理，包含循环遍历。
// 名称：tdelete
// 地址：0x41e071b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * tdelete(void *__key,void **__rootp,__compar_fn_t __compar)

{
  void **ppvVar1;
  uint *puVar2;
  undefined1 *__src;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *__ptr;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  void **ppvVar12;
  void **ppvVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  bool bVar18;
  undefined1 local_d8 [164];
  void *local_34;
  undefined4 *local_30;
  uint *local_2c;

  __src = local_d8;
  if ((__rootp == (void **)0x0) ||
     (puVar8 = (undefined4 *)((uint)*__rootp & 0xfffffffe), puVar8 == (undefined4 *)0x0)) {
    return (void *)0x0;
  }
  iVar7 = 0;
  iVar10 = 0x28;
  puVar9 = puVar8;
  puVar16 = local_d8;
  while (puVar2 = (uint *)(*__compar)(__key,(void *)*puVar8), puVar2 != (uint *)0x0) {
    puVar15 = puVar16;
    if (iVar10 == iVar7) {
      iVar10 = iVar10 + 0x14;
      puVar15 = puVar16 + iVar10 * -4;
      local_2c = puVar2;
      __src = memcpy(puVar16 + iVar10 * -4,__src,iVar7 * 4);
      puVar2 = local_2c;
    }
    pvVar4 = *__rootp;
    *(void ***)(__src + iVar7 * 4) = __rootp;
    iVar7 = iVar7 + 1;
    puVar9 = (undefined4 *)((uint)pvVar4 & 0xfffffffe);
    __rootp = (void **)(puVar9 + 2);
    if ((int)puVar2 < 0) {
      __rootp = (void **)(puVar9 + 1);
      puVar8 = (undefined4 *)(puVar9[1] & 0xfffffffe);
    }
    else {
      puVar8 = (undefined4 *)puVar9[2];
    }
    puVar16 = puVar15;
    if (puVar8 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
  }
  local_34 = *__rootp;
  __ptr = (undefined4 *)((uint)*__rootp & 0xfffffffe);
  uVar5 = __ptr[1] & 0xfffffffe;
  puVar8 = __ptr;
  if (__ptr[2] == 0 || uVar5 == 0) {
    if (uVar5 == 0) goto LAB_41e07584;
  }
  else {
    ppvVar1 = (void **)(__ptr + 2);
    ppvVar13 = __rootp;
    do {
      ppvVar12 = ppvVar1;
      puVar2 = (uint *)(iVar7 << 2);
      puVar15 = puVar16;
      if (iVar10 == iVar7) {
        iVar10 = iVar10 + 0x14;
        puVar15 = puVar16 + iVar10 * -4;
        local_30 = puVar8;
        local_2c = puVar2;
        __src = memcpy(puVar16 + iVar10 * -4,__src,(size_t)puVar2);
        puVar2 = local_2c;
        puVar8 = local_30;
      }
      pvVar4 = *ppvVar12;
      iVar7 = iVar7 + 1;
      *(void ***)((int)__src + (int)puVar2) = ppvVar13;
      __ptr = (undefined4 *)((uint)pvVar4 & 0xfffffffe);
      ppvVar1 = (void **)(__ptr + 1);
      ppvVar13 = ppvVar12;
      puVar16 = puVar15;
    } while ((__ptr[1] & 0xfffffffe) != 0);
LAB_41e07584:
    uVar5 = __ptr[2];
  }
  if (iVar7 == 0) {
    *__rootp = (void *)((uint)local_34 & 1 | uVar5);
  }
  else {
    uVar17 = **(uint **)((int)__src + (iVar7 + 0x3fffffff) * 4) & 0xfffffffe;
    if (__ptr == *(undefined4 **)(uVar17 + 8)) {
      *(uint *)(uVar17 + 8) = uVar5;
    }
    else {
      *(uint *)(uVar17 + 4) = *(uint *)(uVar17 + 4) & 1 | uVar5;
    }
  }
  if (puVar8 != __ptr) {
    *puVar8 = *__ptr;
  }
  if ((int)(__ptr[1] << 0x1f) < 0) goto LAB_41e073ca;
  uVar17 = uVar5;
  if (iVar7 != 0) {
    do {
      if ((uVar17 != 0) && (uVar6 = *(uint *)(uVar17 + 4), uVar5 = uVar17, (int)(uVar6 << 0x1f) < 0)
         ) goto LAB_41e0759a;
      local_2c = *(uint **)((int)__src + (iVar7 + 0x3fffffff) * 4);
      iVar10 = (iVar7 + 0x3fffffff) * 4;
      uVar14 = *local_2c;
      uVar5 = uVar14 & 0xfffffffe;
      uVar6 = *(uint *)(uVar5 + 4) & 0xfffffffe;
      if (uVar6 == uVar17) {
        uVar11 = *(uint *)(uVar5 + 8);
        uVar6 = *(uint *)(uVar11 + 4);
        uVar17 = uVar11;
        if ((int)(uVar6 << 0x1f) < 0) {
          *(uint *)(uVar11 + 4) = uVar6 & 0xfffffffe;
          *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) | 1;
          uVar6 = *(uint *)(uVar11 + 4);
          iVar7 = iVar7 + 1;
          uVar17 = uVar6 & 0xfffffffe;
          *(uint *)(uVar5 + 8) = uVar17;
          *(uint *)(uVar11 + 4) = uVar6 & 1 | uVar5;
          uVar6 = *(uint *)(uVar17 + 4);
          *local_2c = uVar14 & 1 | uVar11;
          local_2c = (uint *)(uVar11 + 4);
          *(uint **)((int)__src + iVar10 + 4) = (uint *)(uVar11 + 4);
        }
        uVar14 = uVar6 & 0xfffffffe;
        if ((uVar14 == 0) || (uVar11 = *(uint *)(uVar14 + 4), (uVar11 & 1) == 0)) {
          iVar10 = *(int *)(uVar17 + 8);
          if ((iVar10 == 0) || ((*(uint *)(iVar10 + 4) & 1) == 0)) {
            *(uint *)(uVar17 + 4) = uVar6 | 1;
            goto LAB_41e0742c;
          }
        }
        else {
          iVar10 = *(int *)(uVar17 + 8);
          if ((iVar10 == 0) || (-1 < *(int *)(iVar10 + 4) << 0x1f)) {
            uVar6 = *(uint *)(uVar5 + 4);
            bVar18 = (int)(uVar6 << 0x1f) < 0;
            if (bVar18) {
              uVar3 = uVar11 | 1;
            }
            else {
              uVar3 = uVar11 & 0xfffffffe;
            }
            *(uint *)(uVar14 + 4) = uVar3;
            if (bVar18) {
              uVar6 = uVar11 & 0xfffffffe;
            }
            uVar11 = *(uint *)(uVar17 + 4);
            if (!bVar18) {
              uVar6 = uVar3;
            }
            *(uint *)(uVar5 + 8) = uVar6;
            uVar6 = *local_2c;
            *(uint *)(uVar17 + 4) = *(uint *)(uVar14 + 8) | uVar11 & 1;
            *(uint *)(uVar14 + 8) = uVar17;
            *(uint *)(uVar14 + 4) = *(uint *)(uVar14 + 4) & 1 | uVar5;
            uVar17 = *(uint *)(uVar5 + 4);
            *local_2c = uVar6 & 1 | uVar14;
            *(uint *)(uVar5 + 4) = uVar17 & 0xfffffffe;
            goto LAB_41e073ca;
          }
        }
        if (*(int *)(uVar5 + 4) << 0x1f < 0) {
          uVar14 = uVar6 | 1;
        }
        *(uint *)(uVar17 + 4) = uVar14;
        uVar6 = *local_2c;
        *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 0xfffffffe;
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 0xfffffffe;
        uVar14 = *(uint *)(uVar17 + 4);
        *(uint *)(uVar5 + 8) = uVar14 & 0xfffffffe;
        *(uint *)(uVar17 + 4) = uVar14 & 1 | uVar5;
        *local_2c = uVar17 | uVar6 & 1;
        goto LAB_41e073ca;
      }
      uVar17 = *(uint *)(uVar6 + 4);
      if ((uVar17 & 1) != 0) {
        uVar11 = *(uint *)(uVar6 + 8);
        *(uint *)(uVar6 + 4) = uVar17 & 0xfffffffe;
        *(uint *)(uVar5 + 4) = uVar11 | 1;
        *(uint *)(uVar6 + 8) = uVar5;
        *local_2c = uVar14 & 1 | uVar6;
        local_2c = (uint *)(uVar6 + 8);
        uVar6 = uVar11 & 0xfffffffe;
        iVar7 = iVar7 + 1;
        uVar17 = *(uint *)(uVar6 + 4);
        *(uint **)((int)__src + iVar10 + 4) = local_2c;
      }
      uVar14 = *(uint *)(uVar6 + 8);
      if ((uVar14 != 0) && (uVar11 = *(uint *)(uVar14 + 4), (uVar11 & 1) != 0)) {
        if (((uVar17 & 0xfffffffe) == 0) || (-1 < *(int *)((uVar17 & 0xfffffffe) + 4) << 0x1f)) {
          if (*(int *)(uVar5 + 4) << 0x1f < 0) {
            uVar11 = uVar11 | 1;
          }
          else {
            uVar11 = uVar11 & 0xfffffffe;
          }
          *(uint *)(uVar14 + 4) = uVar11;
          uVar17 = *local_2c;
          *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 1 | *(uint *)(uVar14 + 8);
          uVar11 = *(uint *)(uVar14 + 4);
          *(uint *)(uVar6 + 8) = uVar11 & 0xfffffffe;
          *(uint *)(uVar14 + 4) = uVar6 | uVar11 & 1;
          uVar6 = *(uint *)(uVar5 + 4);
          *(uint *)(uVar14 + 8) = uVar5;
          *local_2c = uVar17 & 1 | uVar14;
          *(uint *)(uVar5 + 4) = uVar6 & 0xfffffffe;
        }
        else {
LAB_41e073e4:
          uVar11 = uVar17 & 0xfffffffe;
          if (*(int *)(uVar5 + 4) << 0x1f < 0) {
            uVar11 = uVar17 | 1;
          }
          *(uint *)(uVar6 + 4) = uVar11;
          uVar11 = *local_2c;
          *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 0xfffffffe;
          uVar17 = *(uint *)(uVar6 + 4) & 0xfffffffe;
          *(uint *)(uVar17 + 4) = *(uint *)(uVar17 + 4) & 0xfffffffe;
          *(uint *)(uVar5 + 4) = *(uint *)(uVar5 + 4) & 1 | uVar14;
          *(uint *)(uVar6 + 8) = uVar5;
          *local_2c = uVar6 | uVar11 & 1;
        }
        goto LAB_41e073ca;
      }
      if (((uVar17 & 0xfffffffe) != 0) && (*(int *)((uVar17 & 0xfffffffe) + 4) << 0x1f < 0))
      goto LAB_41e073e4;
      *(uint *)(uVar6 + 4) = uVar17 | 1;
LAB_41e0742c:
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) goto LAB_41e075ae;
      uVar17 = uVar5;
    } while( true );
  }
  if (uVar5 == 0) goto LAB_41e073ca;
  uVar6 = *(uint *)(uVar5 + 4);
LAB_41e0759a:
  *(uint *)(uVar5 + 4) = uVar6 & 0xfffffffe;
LAB_41e073ca:
  free(__ptr);
  return puVar9;
LAB_41e075ae:
  uVar6 = *(uint *)(uVar5 + 4);
  goto LAB_41e0759a;
}
