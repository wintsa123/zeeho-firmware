// 功能：功能未能确认；可见复制字节；检查 param_1[0x10] == 0。
// 名称：FUN_0803d94a
// 地址：0x803d94a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803d94a(uint *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[0xe];
  if (param_1[0x10] == 0) {
    if (*param_1 == 0) {
      uVar1 = FUN_0803eab4(param_1[2]);
      param_1[2] = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_3 == 0) {
    FUN_0802028c(param_1[1]);
    uVar2 = param_1[1];
    param_1[1] = uVar2 + param_1[0x10];
    uVar1 = 0;
    if (param_1[2] <= uVar2 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
  }
  else {
    FUN_0802028c(param_1[3]);
    uVar2 = param_1[3] - param_1[0x10];
    param_1[3] = uVar2;
    if (uVar2 < *param_1) {
      param_1[3] = param_1[2] - param_1[0x10];
    }
    if (param_3 == 2) {
      if (uVar3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar3 = uVar3 - 1;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  param_1[0xe] = uVar3 + 1;
  return uVar1;
}
