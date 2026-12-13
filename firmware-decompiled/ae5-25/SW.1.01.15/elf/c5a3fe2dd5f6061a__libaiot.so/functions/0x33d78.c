// 功能：功能未能确认；可见对 core_log 的调用。
// 名称：FUN_00033d78
// 地址：0x33d78
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00033d78(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1[1] == 0) {
    param_3 = -0x204;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 0x24))(param_1 + 1);
      core_log(*param_1,0xfffffbf1,"HTTP network error when sending data, disconnect\r\n");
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
