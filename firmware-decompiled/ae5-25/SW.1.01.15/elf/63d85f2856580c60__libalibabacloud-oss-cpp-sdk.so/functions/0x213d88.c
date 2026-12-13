// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_00213d88
// 地址：0x213d88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00213d88(int *param_1,undefined4 param_2)

{
  int iVar1;

  (**(code **)(*param_1 + 8))(param_1);
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*param_1 + 0xc))(param_1), iVar1 != 0)) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if ((char)param_1[1] == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x1c))(param_1);
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
