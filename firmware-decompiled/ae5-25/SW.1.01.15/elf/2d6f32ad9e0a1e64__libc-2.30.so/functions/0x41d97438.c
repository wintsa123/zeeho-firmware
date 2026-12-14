// 功能：实现 raise：处理异常、断言或终止执行流程；调用 memcpy、FUN_41d88d10、coprocessor_movefromRt，操作全局量 DAT_41e3e160，根据条件分支处理，返回处理结果。
// 名称：raise
// 地址：0x41d97438
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int raise(int __sig)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;

  pvVar2 = memcpy(&local_90,&DAT_41e3e160,0x80);
  local_90 = 0x7fffffff;
  local_8c = 0xfffffffe;
  FUN_41d88d10(0,pvVar2,auStack_110,8);
  FUN_41d88d10();
  uVar3 = FUN_41d88d10();
  uVar4 = FUN_41d88d10(extraout_r3,uVar3,__sig);
  if (0xfffff000 < uVar4) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -uVar4;
    uVar4 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar5) = iVar1;
  }
  FUN_41d88d10(2,auStack_110,0,8);
  return uVar4;
}
