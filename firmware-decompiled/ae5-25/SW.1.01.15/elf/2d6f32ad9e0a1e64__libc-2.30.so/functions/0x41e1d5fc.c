// 功能：实现 __gai_sigqueue：处理相关业务逻辑；调用 memset、getuid、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__gai_sigqueue
// 地址：0x41e1d5fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __gai_sigqueue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  __uid_t local_80;
  undefined4 local_7c;

  memset(auStack_8c,0,0x7c);
  local_88 = 0xffffffc4;
  local_90 = param_1;
  local_84 = param_3;
  local_80 = getuid();
  local_7c = param_2;
  uVar1 = FUN_41d88d10(local_84,param_1,&local_90);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
