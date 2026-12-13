// 功能：功能未能确认；函数体调用了 FUN_00448068。
// 名称：aws_http_options_validate_proxy_configuration
// 地址：0x44a66c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_options_validate_proxy_configuration(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) {
    uVar1 = FUN_00448068(0x22);
  }
  else if ((**(int **)(param_1 + 0x20) == 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    uVar1 = FUN_00448068(0x26);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x14);
    if ((iVar2 != 0) && (**(int **)(param_1 + 0x20) != *(int *)(iVar2 + 0x14))) {
      uVar1 = FUN_00448068(0x26);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
