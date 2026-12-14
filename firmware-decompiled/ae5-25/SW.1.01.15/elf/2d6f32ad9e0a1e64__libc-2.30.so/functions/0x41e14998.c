// 功能：实现 getprotobyname_r：处理相关业务逻辑；调用 FUN_41e1e958、DataMemoryBarrier、coprocessor_movefromRt、_dl_mcount_wrapper_check、free，使用字符串 "getprotobyname_r"，并访问全局量 DAT_41e63958，根据条件分支处理。
// 名称：getprotobyname_r
// 地址：0x41e14998
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getprotobyname_r(char *__name,protoent *__result_buf,char *__buf,size_t __buflen,
                    protoent **__result)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_3c;
  void *local_38;
  void *local_34;
  uint local_30;
  code *local_2c [2];

  if (DAT_41e63958 == '\0') {
    local_34 = (void *)FUN_41e1e958(&local_30,"getprotobyname_r",0,local_2c);
    if (local_34 == (void *)0x0) {
      DAT_41e63960 = (uint)local_2c[0] ^ __pointer_chk_guard;
      DAT_41e6395c = local_30 ^ __pointer_chk_guard;
    }
    else {
      DAT_41e6395c = ~__pointer_chk_guard;
    }
    DataMemoryBarrier(0x1b);
    DAT_41e63958 = '\x01';
  }
  else {
    local_30 = DAT_41e6395c ^ __pointer_chk_guard;
    local_2c[0] = (code *)(DAT_41e63960 ^ __pointer_chk_guard);
    local_34 = (void *)(uint)(local_30 == 0xffffffff);
  }
  if (local_34 == (void *)0x0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_3c = local_34;
    local_38 = local_34;
    do {
      _dl_mcount_wrapper_check(local_2c[0]);
      uVar1 = (*local_2c[0])(__name,__result_buf,__buf,__buflen,(undefined *)0x8 + iVar3);
      if (uVar1 == 0xfffffffe) {
        if (*(int *)((undefined *)0x8 + iVar3) == 0x22) {
          free(local_38);
          *__result = (protoent *)0x0;
          return 0x22;
        }
        if (local_3c != (void *)0x0) {
LAB_41e14a54:
          iVar2 = *(int *)(local_30 + 0x10);
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
          if (iVar2 == 2) {
LAB_41e14a7c:
            if ((local_38 == (void *)0x0) && (local_38 = malloc(__buflen), local_38 == (void *)0x0))
            {
              *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
              *__result = (protoent *)0x0;
              return 0xc;
            }
            uVar1 = 0xffffffff;
            local_3c = (void *)0x1;
            *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
          }
          else {
            uVar1 = 1;
            local_3c = (void *)0x1;
          }
        }
      }
      else if (local_3c == (void *)0x0) {
        if (*(int *)(local_30 + uVar1 * 4 + 0xc) == 2 && uVar1 == 1) goto LAB_41e14a7c;
      }
      else {
        if (uVar1 != 1) goto LAB_41e14a54;
        local_3c = (void *)0x0;
        uVar1 = 0xffffffff;
        *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
      }
      iVar2 = __nss_next2(&local_30,"getprotobyname_r",0,local_2c,uVar1,0);
    } while (iVar2 == 0);
    free(local_38);
    if (uVar1 == 1) {
      *__result = __result_buf;
      goto LAB_41e14ade;
    }
    *__result = (protoent *)0x0;
    if (uVar1 < 2) goto LAB_41e14ade;
    if (*(int *)((undefined *)0x8 + iVar3) != 0x22) {
      return *(int *)((undefined *)0x8 + iVar3);
    }
    if (uVar1 == 0xfffffffe) {
      return 0x22;
    }
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__result = (protoent *)0x0;
    if (*(int *)((undefined *)0x8 + iVar3) != 0x22) {
      return *(int *)((undefined *)0x8 + iVar3);
    }
  }
  local_34 = (void *)0x16;
LAB_41e14ade:
  *(void **)((undefined *)0x8 + iVar3) = local_34;
  return (int)local_34;
}
