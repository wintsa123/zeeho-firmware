// 功能：功能未能确认；函数体调用了 FUN_00099bf0、FUN_0002298c。
// 名称：FUN_00099c28
// 地址：0x99c28
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00099c28(undefined4 param_1,int *param_2,undefined4 param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*param_2 == 0x1c && param_2[4] == 0) {
    iVar1 = FUN_00099bf0(param_1,param_5);
  }
  else {
    iVar1 = param_2[4] + 1;
  }
  uVar2 = iVar1 + param_2[5] + 1;
  *param_4 = uVar2;
  if (uVar2 < 0x181) {
    return param_3;
  }
  uVar3 = FUN_0002298c();
  return uVar3;
}
