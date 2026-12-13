// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_0003482c
// 地址：0x3482c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0003482c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1[1] == 0) {
    iVar1 = -0x204;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x1c))();
    if (iVar1 < 0) {
      if (0xfe < iVar1 + 0xfffU) {
        iVar1 = -0x20a;
      }
    }
    else if (iVar1 != param_3) {
      iVar1 = -0x205;
    }
  }
  return iVar1;
}
