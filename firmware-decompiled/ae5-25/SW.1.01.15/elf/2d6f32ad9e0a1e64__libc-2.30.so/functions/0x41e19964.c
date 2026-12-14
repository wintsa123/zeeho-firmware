// 功能：实现 getsourcefilter：处理相关业务逻辑；调用 __libc_alloca_cutoff、malloc、memcpy、FUN_41e19904、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：getsourcefilter
// 地址：0x41e19964
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getsourcefilter(int __s,uint32_t __interface_addr,sockaddr *__group,socklen_t __grouplen,
                   uint32_t *__fmode,uint32_t *__numsrc,sockaddr_storage *__slist)

{
  sa_family_t sVar1;
  bool bVar2;
  int iVar3;
  uint32_t *__optval;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint32_t uVar7;
  int *piVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_40 [8];
  uint32_t uStack_38;
  uint local_34;
  uint local_2c [2];

  piVar8 = (int *)auStack_40;
  uVar7 = *__numsrc;
  iVar5 = uVar7 * 0x80;
  local_34 = iVar5 + 0x8c;
  local_2c[0] = local_34;
  iVar3 = __libc_alloca_cutoff(local_34);
  if (local_34 < 0x1001 || iVar3 != 0) {
    bVar2 = true;
    iVar3 = -(iVar5 + 0x90);
    piVar8 = (int *)(auStack_40 + iVar3);
    __optval = (uint32_t *)(auStack_40 + iVar3 + 8);
  }
  else {
    __optval = malloc(local_34);
    bVar2 = false;
    if (__optval == (uint32_t *)0x0) {
      return -1;
    }
  }
  *__optval = __interface_addr;
  memcpy(__optval + 1,__group,__grouplen);
  sVar1 = __group->sa_family;
  __optval[0x22] = uVar7;
  iVar3 = FUN_41e19904(sVar1,__grouplen);
  if (iVar3 == -1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    iVar3 = -1;
  }
  else {
    *piVar8 = (int)local_2c;
    iVar3 = getsockopt(__s,iVar3,0x30,__optval,(socklen_t *)*piVar8);
    if (iVar3 == 0) {
      uVar6 = __optval[0x22];
      *__fmode = __optval[0x21];
      uVar4 = *__numsrc;
      if (uVar6 <= *__numsrc) {
        uVar4 = uVar6;
      }
      memcpy(__slist,__optval + 0x23,uVar4 << 7);
      *__numsrc = uVar6;
    }
  }
  if (bVar2) {
    return iVar3;
  }
  free(__optval);
  return iVar3;
}
