// 功能：实现 sysctl：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sysctl
// 地址：0x41e08384
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sysctl(int *__name,int __nlen,void *__oldval,size_t *__oldlenp,void *__newval,size_t __newlen)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_38;
  int iStack_34;
  void *local_30;
  size_t *local_2c;
  void *local_28;
  size_t sStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = __newval;
  sStack_24 = __newlen;
  local_20 = 0;
  local_38 = __name;
  iStack_34 = __nlen;
  local_30 = __oldval;
  local_2c = __oldlenp;
  uVar1 = FUN_41d88d10(&local_38);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
