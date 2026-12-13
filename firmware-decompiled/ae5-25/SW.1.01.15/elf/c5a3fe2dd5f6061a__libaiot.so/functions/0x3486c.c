// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_0003486c
// 地址：0x3486c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0003486c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1[1] == 0) {
    param_3 = -0x204;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    if (iVar1 < 0) {
      param_3 = iVar1;
      if (0xfe < iVar1 + 0xfffU) {
        param_3 = -0x209;
      }
    }
    else if (iVar1 != param_3) {
      param_3 = -0x206;
    }
  }
  return param_3;
}
