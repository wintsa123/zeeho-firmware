// 功能：实现 gethostbyaddr_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、bcmp、FUN_41e288d4、__resolv_context_put，使用字符串 "gethostbyaddr_r"，并访问全局量 DAT_41e64748，根据条件分支处理。
// 名称：gethostbyaddr_r
// 地址：0x41e12814
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int gethostbyaddr_r(void *__addr,__socklen_t __len,int __type,hostent *__result_buf,char *__buf,
                   size_t __buflen,hostent **__result,int *__h_errnop)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_40;
  void *local_3c;
  void *local_38;
  uint local_30;
  code *local_2c [2];

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    *__h_errnop = -1;
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__result = (hostent *)0x0;
    return *(int *)((undefined *)0x8 + iVar1);
  }
  if ((__len == 0x10) && (iVar4 = bcmp(in6addr_any,__addr,0x10), iVar4 == 0)) {
    *__h_errnop = 1;
    *__result = (hostent *)0x0;
    return 2;
  }
  if (DAT_41e64748 < 1) {
    if (DAT_41e64748 == 0) goto LAB_41e1291c;
  }
  else {
    DAT_41e64748 = DAT_41e64748 + 1;
    if (100 < DAT_41e64748) {
      DAT_41e64748 = 0;
LAB_41e1291c:
      if ((DAT_41e64720 == '\0') &&
         (iVar4 = FUN_41e288d4(__addr,__len,__type,__result_buf,__buf,__buflen,__result,__h_errnop),
         -1 < iVar4)) {
        __resolv_context_put(iVar1);
        return iVar4;
      }
    }
  }
  if (DAT_41e637fc == '\0') {
    local_38 = (void *)__nss_hosts_lookup2(&local_30,"gethostbyaddr_r",0,local_2c);
    if (local_38 == (void *)0x0) {
      DAT_41e63804 = (uint)local_2c[0] ^ __pointer_chk_guard;
      DAT_41e63800 = local_30 ^ __pointer_chk_guard;
    }
    else {
      DAT_41e63800 = ~__pointer_chk_guard;
    }
    DataMemoryBarrier(0x1b);
    DAT_41e637fc = '\x01';
  }
  else {
    local_30 = DAT_41e63800 ^ __pointer_chk_guard;
    local_2c[0] = (code *)(DAT_41e63804 ^ __pointer_chk_guard);
    local_38 = (void *)(uint)(local_30 == 0xffffffff);
  }
  if (local_38 == (void *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_40 = local_38;
    local_3c = local_38;
    do {
      _dl_mcount_wrapper_check(local_2c[0]);
      uVar2 = (*local_2c[0])(__addr,__len,__type,__result_buf,__buf,__buflen,
                             (undefined *)0x8 + iVar4,__h_errnop);
      if (uVar2 == 0xfffffffe) {
        if ((*__h_errnop == -1) && (*(int *)((undefined *)0x8 + iVar4) == 0x22)) {
          free(local_3c);
          *__result = (hostent *)0x0;
          __resolv_context_put(iVar1);
          local_38 = *(void **)((undefined *)0x8 + iVar4);
          goto LAB_41e129a2;
        }
        if (local_40 != (void *)0x0) {
LAB_41e12902:
          iVar3 = *(int *)(local_30 + 0x10);
          *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
          if (iVar3 == 2) {
LAB_41e12960:
            if ((local_3c == (void *)0x0) && (local_3c = malloc(__buflen), local_3c == (void *)0x0))
            {
              *(undefined4 *)((undefined *)0x8 + iVar4) = 0xc;
              *__result = (hostent *)0x0;
              __resolv_context_put(iVar1);
              goto LAB_41e12a32;
            }
            uVar2 = 0xffffffff;
            local_40 = (void *)0x1;
            *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
          }
          else {
            uVar2 = 1;
            local_40 = (void *)0x1;
          }
        }
      }
      else if (local_40 == (void *)0x0) {
        if (*(int *)(local_30 + uVar2 * 4 + 0xc) == 2 && uVar2 == 1) goto LAB_41e12960;
      }
      else {
        if (uVar2 != 1) goto LAB_41e12902;
        local_40 = (void *)0x0;
        uVar2 = 0xffffffff;
        *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
      }
      iVar3 = __nss_next2(&local_30,"gethostbyaddr_r",0,local_2c,uVar2,0);
    } while (iVar3 == 0);
    free(local_3c);
    if (uVar2 == 1) {
      *__result = __result_buf;
      FUN_41e1c424(__result_buf);
      FUN_41e1c6e8(__result_buf);
      __resolv_context_put(iVar1);
      goto LAB_41e129d4;
    }
    *__result = (hostent *)0x0;
    __resolv_context_put(iVar1);
    if (uVar2 < 2) goto LAB_41e129d4;
    local_38 = *(void **)((undefined *)0x8 + iVar4);
    if (uVar2 != 0xfffffffe) {
      if (local_38 == (void *)0x22) goto LAB_41e12a40;
      if (uVar2 != 0xfffffffe) {
        return (int)local_38;
      }
    }
LAB_41e129a2:
    if (*__h_errnop == -1) {
      return (int)local_38;
    }
    local_38 = (void *)0xb;
  }
  else {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__result = (hostent *)0x0;
    if (*(int *)((undefined *)0x8 + iVar4) == 2) {
      iVar3 = 3;
    }
    else {
      iVar3 = -1;
    }
    *__h_errnop = iVar3;
    __resolv_context_put(iVar1);
LAB_41e12a32:
    if (*(int *)((undefined *)0x8 + iVar4) != 0x22) {
      return *(int *)((undefined *)0x8 + iVar4);
    }
LAB_41e12a40:
    local_38 = (void *)0x16;
  }
LAB_41e129d4:
  *(void **)((undefined *)0x8 + iVar4) = local_38;
  return (int)local_38;
}
