// 功能：实现 xdrmem_create：初始化、分配或创建对象并建立所需关联；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "xdrmem_create"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：xdrmem_create
// 地址：0x71c68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void xdrmem_create(XDR *__xdrs,caddr_t __addr,u_int __size,xdr_op __xop)

{
  byte bVar1;
  uint uVar2;
  xdr_op xVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  caddr_t pcVar9;
  undefined4 local_450;
  uint local_44c;
  undefined4 local_448;
  uint local_444;
  xdr_op local_440;
  caddr_t local_43c;
  undefined1 *local_438;
  xdr_op local_434;
  xdr_op local_430;
  undefined1 auStack_42c [1024];
  xdr_op local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00071c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b304)();
    return;
  }
  local_43c = __addr;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  (*DAT_0015b304)(__xdrs,local_43c,__size,__xop);
  if ((XDR *)0xffffffe7 < __xdrs) {
    local_438 = auStack_42c;
    local_430 = XDR_ENCODE;
    local_434 = 0;
    local_2c = XDR_ENCODE;
    local_448 = FUN_000e833c();
    local_434 = XDR_ENCODE;
    local_444 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == XDR_ENCODE) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          xVar3 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar2 = local_44c;
          *(undefined1 *)(xVar3 + 0x6d90) = 1;
          local_440 = xVar3;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar5,local_444);
          *(char *)(local_440 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__xdrs,0x18,&local_438);
  }
  iVar8 = (int)*(char *)(((uint)__xdrs >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((uint)__xdrs & 7) < iVar8)) {
    puVar7 = (undefined1 *)((int)&__xdrs->x_handy + 3);
    iVar8 = (int)*(char *)(((uint)puVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)puVar7 & 7))) {
      iVar8 = __asan_region_is_poisoned(__xdrs,0x18);
      goto joined_r0x0007184a;
    }
    iVar8 = (int)*(char *)(((uint)&__xdrs->x_private >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)&__xdrs->x_private & 7))) goto LAB_0007183e;
  }
  else {
LAB_0007183e:
    iVar8 = __asan_region_is_poisoned(__xdrs,0x18);
joined_r0x0007184a:
    if ((iVar8 != 0) && (xVar3 = FUN_000da72c("xdrmem_create"), xVar3 == XDR_ENCODE)) {
      local_440 = xVar3;
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = local_440;
        local_430 = local_440;
        local_2c = local_440;
        local_448 = FUN_000e833c();
        local_434 = local_440;
        local_440 = (xdr_op)DAT_001899b9;
        if (DAT_0015e9ec != 0) {
          local_444 = FUN_000dbd74();
          if (local_444 == 0) {
            if (local_440 == XDR_ENCODE) {
              FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
            }
          }
          else {
            local_44c = (uint)*(byte *)(local_444 + 0x6d90);
            if (local_44c == 0) {
              local_450 = FUN_000dab68();
              uVar2 = local_444;
              uVar5 = FUN_000dab9c(local_444);
              *(undefined1 *)(uVar2 + 0x6d90) = 1;
              local_444 = uVar2;
              FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar5,local_440
                          );
              *(char *)(local_444 + 0x6d90) = (char)local_44c;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_000717ba;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,&local_450,&local_438,iVar8,1,0x18,0,0);
    }
  }
LAB_000717ba:
  pcVar9 = local_43c;
  if (__xop != XDR_ENCODE) {
    return;
  }
  if (CARRY4((uint)local_43c,__size)) {
    local_438 = auStack_42c;
    local_434 = __xop;
    local_430 = __xop;
    local_2c = __xop;
    local_448 = FUN_000e833c();
    local_444 = (uint)DAT_001899b9;
    local_434 = __xop;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == XDR_ENCODE) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(local_440 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        xVar3 = local_440;
        uVar5 = FUN_000dab9c(local_440);
        *(undefined1 *)(xVar3 + 0x6d90) = 1;
        local_440 = xVar3;
        FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,local_44c,uVar5,local_444);
        *(undefined1 *)(local_440 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,__size,&local_438);
  }
  if (__size == 0) {
    return;
  }
  if (__size < 0x21) {
    iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)local_43c & 7))) goto LAB_0007180e;
    pcVar9 = pcVar9 + (__size - 1);
    iVar8 = (int)*(char *)(((uint)pcVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar9 & 7))) goto LAB_0007180e;
  }
  else {
    if ((0x40 < __size) ||
       ((iVar8 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)local_43c & 7))))) goto LAB_0007180e;
    iVar8 = (int)*(char *)(((uint)(local_43c + (__size >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(local_43c + (__size >> 2)) & 7))) goto LAB_0007180e;
    pcVar9 = pcVar9 + (__size - 1);
    iVar8 = (int)*(char *)(((uint)pcVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar9 & 7))) goto LAB_0007180e;
    iVar8 = (int)*(char *)(((uint)(local_43c + (__size * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(local_43c + (__size * 3 >> 2)) & 7)))
    goto LAB_0007180e;
  }
  iVar8 = (int)*(char *)(((uint)(local_43c + (__size >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return;
  }
  if ((int)((uint)(local_43c + (__size >> 1)) & 7) < iVar8) {
    return;
  }
LAB_0007180e:
  iVar8 = __asan_region_is_poisoned(local_43c,__size);
  if ((iVar8 != 0) && (xVar3 = FUN_000da72c("xdrmem_create"), xVar3 == XDR_ENCODE)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = xVar3;
      local_430 = xVar3;
      local_2c = xVar3;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = xVar3;
      if (DAT_0015e9ec != 0) {
        local_43c = (caddr_t)FUN_000dbd74();
        if (local_43c == (caddr_t)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (local_43c[0x6d90] == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          local_43c[0x6d90] = '\x01';
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          local_43c[0x6d90] = '\0';
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar8,1,__size,0,0);
  }
  return;
}
