// 功能：功能未能确认；可见返回表达式 iVar5 + iVar2。
// 名称：FUN_41da3d48
// 地址：0x41da3d48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da3d48(uint param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  uVar3 = (uint)*param_2;
  while( true ) {
    uVar4 = uVar3;
    uVar1 = param_1 - uVar4;
    if (param_1 <= uVar4) {
      return iVar5;
    }
    param_2 = param_2 + 1;
    uVar3 = (uint)*param_2;
    iVar5 = iVar5 + 1;
    if (uVar3 == 0xff) break;
    param_1 = uVar1;
    if (uVar3 == 0) {
      iVar2 = FUN_41e2ee08(uVar1 - 1,uVar4);
      return iVar5 + iVar2;
    }
  }
  return iVar5;
}
