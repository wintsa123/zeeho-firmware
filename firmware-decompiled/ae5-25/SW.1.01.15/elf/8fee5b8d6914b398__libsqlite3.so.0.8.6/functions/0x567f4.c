// 功能：功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_000567f4
// 地址：0x567f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000567f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = *param_1;
  FUN_00055f74();
  if (param_1[9] < 0) {
    if ((param_1[10] == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x24) << 0x1f))) {
      uVar2 = param_1[0x1b];
    }
    else {
      pcVar3 = (char *)0x0;
      if (param_1[0x1b] != 0) {
        pcVar3 = "%s";
      }
      FUN_00034e6c(iVar4,param_1[10],pcVar3,param_1[0x1b],param_4);
      FUN_0001cfe0(iVar4,param_1[0x1b]);
      uVar2 = 0;
      param_1[0x1b] = 0;
    }
  }
  else {
    FUN_0002bf50(param_1);
    FUN_0001cfe0(iVar4,param_1[0x1b]);
    bVar1 = *(byte *)(param_1 + 0x24);
    param_1[0x1b] = 0;
    uVar2 = bVar1 & 0x20;
    if ((bVar1 & 0x20) != 0) {
      uVar2 = 0;
      *(byte *)(param_1 + 0x24) = bVar1 | 1;
    }
  }
  FUN_0001cfe0(*param_1,uVar2);
  uVar2 = *(uint *)(iVar4 + 0x38);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[5] = 0x48fa9f76;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1[10] & uVar2;
}
