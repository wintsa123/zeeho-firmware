// 功能：实现 xdr_u_longlong_t：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "xdr_u_longlong_t"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：xdr_u_longlong_t
// 地址：0x58cd0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool_t xdr_u_longlong_t(XDR *__xdrs,u_quad_t *__ullp)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool_t bVar6;
  xdr_op xVar7;
  int iVar8;
  int iVar9;
  xdr_op xVar10;
  xdr_op local_448;
  uint local_444;
  xdr_op local_440;
  undefined **local_43c;
  undefined1 *local_438;
  xdr_op local_434;
  xdr_op local_430;
  undefined1 auStack_42c [1024];
  xdr_op local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00058ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar6 = (*DAT_0015b1a8)();
    return bVar6;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__ullp == (u_quad_t *)0x0) {
    bVar6 = (*DAT_0015b1a8)(__xdrs,0);
    return bVar6;
  }
  xVar7 = __xdrs->x_op;
  if (xVar7 == XDR_ENCODE) {
    if ((u_quad_t *)0xfffffff7 < __ullp) {
      local_438 = auStack_42c;
      local_440 = xVar7;
      local_434 = xVar7;
      local_430 = xVar7;
      local_2c = xVar7;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = local_440;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (xdr_op)*(byte *)(iVar8 + 0x6d90);
          if (local_440 == XDR_ENCODE) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            xVar7 = local_440;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_448,local_440,local_444,uVar5,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)xVar7;
          }
        }
      }
      FUN_000d7844(__ullp,8,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__ullp >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__ullp & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__ullp + 7U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__ullp + 7U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__ullp + 4U >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((int)__ullp + 4U & 7) < iVar8)) goto LAB_000588bc;
      }
    }
    iVar8 = __asan_region_is_poisoned(__ullp,8);
    if ((iVar8 != 0) && (xVar7 = FUN_000da72c("xdr_u_longlong_t"), xVar7 == XDR_ENCODE)) {
      iVar9 = FUN_000da774();
      if (iVar9 != 0) {
        local_438 = auStack_42c;
        local_434 = xVar7;
        local_430 = xVar7;
        local_2c = xVar7;
        local_440 = FUN_000e833c();
        cVar1 = local_43c[0xe9][0x11];
        xVar10 = local_440;
        local_434 = xVar7;
        if (DAT_0015e9ec != 0) {
          iVar9 = FUN_000dbd74();
          if (iVar9 == 0) {
            xVar10 = local_440;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
              xVar10 = local_440;
            }
          }
          else {
            xVar10 = (xdr_op)*(byte *)(iVar9 + 0x6d90);
            if (xVar10 == XDR_ENCODE) {
              local_448 = local_440;
              local_440 = xVar10;
              local_444 = FUN_000dab68();
              uVar4 = FUN_000dab9c(iVar9);
              xVar7 = local_440;
              *(undefined1 *)(iVar9 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_448,&local_448,local_440,local_444,uVar4,cVar1);
              *(char *)(iVar9 + 0x6d90) = (char)xVar7;
              xVar10 = local_440;
            }
          }
        }
        local_440 = xVar10;
        iVar9 = FUN_000da818(&local_438);
        if (iVar9 != 0) goto LAB_000588bc;
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_448,&local_438,iVar8,0,8,0,0);
    }
  }
LAB_000588bc:
  iVar8 = (*DAT_0015b1a8)(__xdrs,__ullp);
  if ((iVar8 != 0) && (__xdrs->x_op == XDR_DECODE)) {
    if ((u_quad_t *)0xfffffff7 < __ullp) {
      local_438 = auStack_42c;
      local_430 = XDR_ENCODE;
      local_434 = 0;
      local_2c = XDR_ENCODE;
      local_440 = FUN_000e833c();
      local_434 = XDR_ENCODE;
      cVar1 = local_43c[0xe9][0x11];
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar9);
            uVar2 = local_444;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_444,local_448,uVar4,cVar1);
            *(char *)(iVar9 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(__ullp,8,&local_438);
    }
    iVar9 = (int)*(char *)(((uint)__ullp >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)__ullp & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((int)__ullp + 7U >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((int)__ullp + 7U & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((int)__ullp + 4U >> 3) + 0x20000000);
        if (iVar9 == 0) {
          return iVar8;
        }
        if ((int)((int)__ullp + 4U & 7) < iVar9) {
          return iVar8;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(__ullp,8);
    if ((iVar9 != 0) && (xVar7 = FUN_000da72c("xdr_u_longlong_t"), xVar7 == XDR_ENCODE)) {
      iVar3 = FUN_000da774();
      if (iVar3 != 0) {
        local_438 = auStack_42c;
        local_434 = xVar7;
        local_430 = xVar7;
        local_2c = xVar7;
        local_440 = FUN_000e833c();
        cVar1 = local_43c[0xe9][0x11];
        local_434 = xVar7;
        if (DAT_0015e9ec != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
            }
          }
          else if (*(char *)(iVar3 + 0x6d90) == '\0') {
            local_43c = (undefined **)FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar3);
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,local_43c,uVar4,cVar1);
            *(undefined1 *)(iVar3 + 0x6d90) = 0;
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) {
          return iVar8;
        }
      }
      uVar4 = FUN_000e833c();
      FUN_000d7bcc(uVar4,&local_448,&local_438,iVar9,1,8,0,0);
    }
  }
  return iVar8;
}
