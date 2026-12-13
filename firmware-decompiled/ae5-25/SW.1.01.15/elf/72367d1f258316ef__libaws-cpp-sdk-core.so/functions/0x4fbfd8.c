// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_004fbfd8
// 地址：0x4fbfd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004fbfd8(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint local_18;
  byte local_11;
  byte *local_10;
  byte *local_c;

  if (param_3 == 0) {
    bVar3 = true;
  }
  else {
    if ((param_3 == 0) || (param_1 != (byte *)0x0)) {
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
    if ((param_3 == 0) || (param_2 != (byte *)0x0)) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    if (bVar1 == 0) {
      param_1 = &DAT_006928de;
    }
    if (bVar2 == 0) {
      param_2 = &DAT_006928de;
    }
    local_11 = bVar2 != 1 || bVar1 != 1;
    local_10 = param_2;
    local_c = param_1;
    for (local_18 = 0; local_18 < param_3; local_18 = local_18 + 1) {
      local_11 = local_11 | *local_10 ^ *local_c;
      local_c = local_c + bVar1;
      local_10 = local_10 + bVar2;
    }
    bVar3 = local_11 == 0;
  }
  return bVar3;
}
