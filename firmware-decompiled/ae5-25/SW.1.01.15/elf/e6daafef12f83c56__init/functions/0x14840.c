// 功能：功能未能确认；函数体调用了 FUN_00014e68、FUN_000145d8。
// 名称：FUN_00014840
// 地址：0x14840
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00014840(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00014e68(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000145d8(param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
