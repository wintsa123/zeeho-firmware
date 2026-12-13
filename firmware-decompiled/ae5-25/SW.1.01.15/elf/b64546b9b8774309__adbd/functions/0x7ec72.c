// 功能：功能未能确认；函数体调用了 FUN_00040112、FUN_0003fe3e。
// 名称：FUN_0007ec72
// 地址：0x7ec72
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ec72(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (iVar1 = FUN_00040112(param_1), iVar1 <= param_2)) || (param_2 < 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0003fe3e(param_1,param_2);
  }
  return uVar2;
}
