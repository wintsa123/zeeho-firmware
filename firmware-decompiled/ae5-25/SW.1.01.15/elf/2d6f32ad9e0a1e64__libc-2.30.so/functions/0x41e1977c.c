// 功能：实现 getipv4sourcefilter：处理相关业务逻辑；调用 __libc_alloca_cutoff、malloc、getsockopt、memcpy、free，根据条件分支处理，返回处理结果。
// 名称：getipv4sourcefilter
// 地址：0x41e1977c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getipv4sourcefilter(int __s,in_addr __interface_addr,in_addr __group,uint32_t *__fmode,
                       uint32_t *__numsrc,in_addr *__slist)

{
  int iVar1;
  in_addr_t *__optval;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  in_addr_t iVar5;
  int *piVar6;
  undefined1 local_40 [8];
  in_addr_t iStack_38;
  uint local_34;
  uint local_2c [2];

  piVar6 = (int *)local_40;
  iVar5 = *__numsrc;
  uVar3 = (iVar5 + 4) * 4;
  local_2c[0] = uVar3;
  iVar1 = __libc_alloca_cutoff(uVar3);
  uVar2 = (uint)(iVar1 != 0);
  if (uVar3 < 0x1001) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    local_34 = uVar2;
    __optval = malloc(uVar3);
    if (__optval == (in_addr_t *)0x0) {
      return -1;
    }
    uVar2 = local_34;
  }
  else {
    iVar1 = -(uVar3 + 7 & 0xfffffff8);
    piVar6 = (int *)(local_40 + iVar1);
    __optval = (in_addr_t *)(local_40 + iVar1 + 8);
    uVar2 = 1;
  }
  __optval[1] = __interface_addr.s_addr;
  *__optval = __group.s_addr;
  __optval[3] = iVar5;
  *piVar6 = (int)local_2c;
  iVar1 = getsockopt(__s,0,0x29,__optval,(socklen_t *)*piVar6);
  if (iVar1 == 0) {
    uVar4 = __optval[3];
    *__fmode = __optval[2];
    uVar3 = *__numsrc;
    if (uVar4 <= *__numsrc) {
      uVar3 = uVar4;
    }
    memcpy(__slist,__optval + 4,uVar3 << 2);
    *__numsrc = uVar4;
  }
  if (uVar2 == 0) {
    free(__optval);
    return iVar1;
  }
  return iVar1;
}
