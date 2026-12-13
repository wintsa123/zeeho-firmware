// 功能：功能未能确认；可见对 dlsym 的调用。
// 名称：FUN_0002b984
// 地址：0x2b984
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_0002b984(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = dlsym(0xffffffff,param_1);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = dlsym(0,param_1);
    *param_2 = iVar1;
    return param_3 == param_4;
  }
  return param_3 == param_4;
}
