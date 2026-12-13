// 功能：功能未能确认；可见对 user_path_at_empty、chmod_common 的调用。
// 名称：sys_fchmodat
// 地址：0xc04913b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fchmodat(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_28 [12];

  iVar3 = 2;
  uVar2 = 1;
  while( true ) {
    iVar1 = user_path_at_empty(param_1,param_2,uVar2,auStack_28,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = chmod_common(auStack_28,param_3);
    path_put(auStack_28);
    if (iVar1 != -0x74) break;
    bVar4 = iVar3 == 1;
    uVar2 = 0x21;
    iVar3 = 1;
    if (bVar4) {
      return -0x74;
    }
  }
  return iVar1;
}
