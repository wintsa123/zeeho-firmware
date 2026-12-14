// 功能：实现 getnetbyaddr_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、FUN_41e1ea44、DataMemoryBarrier、_dl_mcount_wrapper_check，使用字符串 "getnetbyaddr_r"，并访问全局量 DAT_41e638a0，根据条件分支处理。
// 名称：getnetbyaddr_r
// 地址：0x41e13928
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getnetbyaddr_r(uint32_t __net,int __type,netent *__result_buf,char *__buf,size_t __buflen,
                  netent **__result,int *__h_errnop)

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
    *__result = (netent *)0x0;
    return *(int *)((undefined *)0x8 + iVar1);
  }
  if (DAT_41e638a0 == '\0') {
    local_38 = (void *)FUN_41e1ea44(&local_30,"getnetbyaddr_r",0,local_2c);
    if (local_38 == (void *)0x0) {
      DAT_41e638a8 = (uint)local_2c[0] ^ __pointer_chk_guard;
      DAT_41e638a4 = local_30 ^ __pointer_chk_guard;
    }
    else {
      DAT_41e638a4 = ~__pointer_chk_guard;
    }
    DataMemoryBarrier(0x1b);
    DAT_41e638a0 = '\x01';
  }
  else {
    local_30 = DAT_41e638a4 ^ __pointer_chk_guard;
    local_2c[0] = (code *)(DAT_41e638a8 ^ __pointer_chk_guard);
    local_38 = (void *)(uint)(local_30 == 0xffffffff);
  }
  if (local_38 == (void *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_40 = local_38;
    local_3c = local_38;
    do {
      _dl_mcount_wrapper_check(local_2c[0]);
      uVar2 = (*local_2c[0])(__net,__type,__result_buf,__buf,__buflen,(undefined *)0x8 + iVar4,
                             __h_errnop);
      if (uVar2 == 0xfffffffe) {
        if ((*__h_errnop == -1) && (*(int *)((undefined *)0x8 + iVar4) == 0x22)) {
          free(local_3c);
          *__result = (netent *)0x0;
          __resolv_context_put(iVar1);
          local_38 = *(void **)((undefined *)0x8 + iVar4);
          goto LAB_41e13a5e;
        }
        if (local_40 != (void *)0x0) {
LAB_41e139f4:
          iVar3 = *(int *)(local_30 + 0x10);
          *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
          if (iVar3 == 2) {
LAB_41e13a1c:
            if ((local_3c == (void *)0x0) && (local_3c = malloc(__buflen), local_3c == (void *)0x0))
            {
              *(undefined4 *)((undefined *)0x8 + iVar4) = 0xc;
              *__result = (netent *)0x0;
              __resolv_context_put(iVar1);
              goto LAB_41e13afc;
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
        if (*(int *)(local_30 + uVar2 * 4 + 0xc) == 2 && uVar2 == 1) goto LAB_41e13a1c;
      }
      else {
        if (uVar2 != 1) goto LAB_41e139f4;
        local_40 = (void *)0x0;
        uVar2 = 0xffffffff;
        *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
      }
      iVar3 = __nss_next2(&local_30,"getnetbyaddr_r",0,local_2c,uVar2,0);
    } while (iVar3 == 0);
    free(local_3c);
    if (uVar2 == 1) {
      *__result = __result_buf;
      __resolv_context_put(iVar1);
      goto LAB_41e13a80;
    }
    *__result = (netent *)0x0;
    __resolv_context_put(iVar1);
    if (uVar2 < 2) goto LAB_41e13a80;
    local_38 = *(void **)((undefined *)0x8 + iVar4);
    if (local_38 == (void *)0x22) {
      if (uVar2 != 0xfffffffe) goto LAB_41e13aea;
    }
    else if (uVar2 != 0xfffffffe) {
      return (int)local_38;
    }
LAB_41e13a5e:
    if (*__h_errnop == -1) {
      return (int)local_38;
    }
    local_38 = (void *)0xb;
  }
  else {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__result = (netent *)0x0;
    if (*(int *)((undefined *)0x8 + iVar4) == 2) {
      *__h_errnop = 3;
      __resolv_context_put(iVar1);
LAB_41e13afc:
      iVar1 = *(int *)((undefined *)0x8 + iVar4);
    }
    else {
      *__h_errnop = -1;
      __resolv_context_put(iVar1);
      iVar1 = *(int *)((undefined *)0x8 + iVar4);
    }
    if (iVar1 != 0x22) {
      return iVar1;
    }
LAB_41e13aea:
    local_38 = (void *)0x16;
  }
LAB_41e13a80:
  *(void **)((undefined *)0x8 + iVar4) = local_38;
  return (int)local_38;
}
