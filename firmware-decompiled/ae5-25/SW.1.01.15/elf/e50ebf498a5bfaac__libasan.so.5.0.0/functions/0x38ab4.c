// 功能：功能未能确认；函数体调用了 FUN_00038758、FUN_000e6ef0。
// 名称：FUN_00038ab4
// 地址：0x38ab4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00038ab4(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  byte local_c;

  iVar1 = FUN_00038758(param_1,&local_10);
  if (iVar1 != 0) {
    FUN_000e6ef0("Address %p is located in the %s area.\n",local_10,
                 *(undefined4 *)(&DAT_0012d55c + (uint)local_c * 4));
  }
  return iVar1;
}
