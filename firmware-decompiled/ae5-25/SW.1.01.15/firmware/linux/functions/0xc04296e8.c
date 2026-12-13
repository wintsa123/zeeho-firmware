// 功能：功能未能确认；可见对 arm_copy_from_user、do_prlimit 的调用。
// 名称：sys_setrlimit
// 地址：0xc04296e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setrlimit(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];

  puVar3 = auStack_18;
  uVar4 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_18,param_2,8);
    puVar3 = auStack_10 + -iVar1;
    if (iVar1 == 0) {
      uVar2 = do_prlimit(*(undefined4 *)(((uint)auStack_18 & 0xffffe000) + 0xc),param_1);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar3,iVar1);
  return 0xfffffff2;
}
