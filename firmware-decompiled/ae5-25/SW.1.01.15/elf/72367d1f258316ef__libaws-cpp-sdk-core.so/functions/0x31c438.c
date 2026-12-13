// 功能：功能未能确认；可见调用方 cJSON_AS4CPP_AddItemToArray。
// 名称：FUN_0031c438
// 地址：0x31c438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031c438(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) || (param_1 == param_2)) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      param_1[2] = param_2;
      param_2[1] = param_2;
      *param_2 = 0;
    }
    else if (*(int *)(iVar2 + 4) != 0) {
      FUN_0031c3b8(*(undefined4 *)(iVar2 + 4),param_2);
      *(undefined4 **)(param_1[2] + 4) = param_2;
    }
    uVar1 = 1;
  }
  return uVar1;
}
