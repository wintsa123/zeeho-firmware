// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_4153166e
// 地址：0x4153166e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153166e(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_3 == 0) {
      iVar1 = FUN_41530a3a(param_1,6,param_2,0,0xb,0,0,param_4);
    }
    else {
      iVar1 = FUN_41530860(param_1,0x4019,param_2,0,0xb,0,0x200,param_3);
    }
  }
  return iVar1;
}
