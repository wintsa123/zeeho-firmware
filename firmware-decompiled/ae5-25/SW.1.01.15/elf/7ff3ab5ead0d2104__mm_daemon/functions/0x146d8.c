// 功能：功能未能确认；函数体调用了 FUN_000149a0、FUN_000149bc。
// 名称：FUN_000146d8
// 地址：0x146d8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000146d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  FUN_000149a0(&local_10);
  local_10 = FUN_000149bc(local_14,&local_18);
  local_c = FUN_000149da(local_14);
  iVar1 = FUN_000149f4(&local_10,&local_c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00014a1c(&local_10);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
