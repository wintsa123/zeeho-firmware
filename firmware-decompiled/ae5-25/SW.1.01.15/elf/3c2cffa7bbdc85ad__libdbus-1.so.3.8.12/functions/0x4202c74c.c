// 功能：功能未能确认；函数体调用了 FUN_4202c6bc、FUN_4202c658。
// 名称：FUN_4202c74c
// 地址：0x4202c74c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c74c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4202c6bc();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_4202c658(param_1);
  return uVar2;
}
