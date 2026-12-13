// 功能：功能未能确认；函数体调用了 FUN_0001ccf4、FUN_0001e740。
// 名称：FUN_0002b32c
// 地址：0x2b32c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002b32c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_0001ccf4(param_1,0,1,param_2);
  if (iVar1 == 0) {
    *param_2 = 1;
    return 0;
  }
  FUN_0001e740(uVar2,1);
  *param_2 = 1;
  return iVar1;
}
