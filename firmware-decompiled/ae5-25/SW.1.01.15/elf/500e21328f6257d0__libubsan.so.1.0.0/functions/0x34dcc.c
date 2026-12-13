// 功能：功能未能确认；函数体调用了 FUN_0002e7a8、FUN_00034d78。
// 名称：FUN_00034dcc
// 地址：0x34dcc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034dcc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14;

  uVar3 = *(undefined4 *)(param_1 + 0x28);
  piVar2 = &local_14;
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    uVar3 = FUN_0002e7a8(param_1,0x2f,0);
    return uVar3;
  }
  local_14 = 0;
  while( true ) {
    iVar1 = FUN_00034d78(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0002e7a8(param_1,0x2f,iVar1,0);
    *piVar2 = iVar1;
    piVar2 = (int *)(iVar1 + 0xc);
    if (iVar1 == 0) break;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      return local_14;
    }
  }
  return 0;
}
