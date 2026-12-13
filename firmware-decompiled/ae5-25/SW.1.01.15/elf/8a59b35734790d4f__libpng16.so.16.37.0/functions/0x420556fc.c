// 功能：功能未能确认；函数体调用了 FUN_42054b28。
// 名称：FUN_420556fc
// 地址：0x420556fc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420556fc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_4 < 0x84) && (iVar2 = FUN_42054b28(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x3d0) == 0 || param_4 <= *(uint *)(param_1 + 0x3d0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_42054b28(param_1,param_2,param_3,param_4,"exceeds application limits");
  }
  return uVar1;
}
