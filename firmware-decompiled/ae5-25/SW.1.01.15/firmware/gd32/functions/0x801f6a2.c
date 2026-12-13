// 功能：功能未能确认；检查 iVar1 == 0；调用 0x801f2f0；调用方含 0x801fbe4、0x801fd14。
// 名称：FUN_0801f6a2
// 地址：0x801f6a2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801f6a2(undefined1 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  char local_29;
  undefined1 *local_24;
  undefined4 *local_20;
  undefined1 local_1a;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 uStack_13;

  local_24 = &local_14;
  local_20 = &local_18;
  local_2e = 1;
  local_2f = 1;
  local_14 = 0x30;
  local_2c = 2;
  local_2d = 0;
  local_2b = 0;
  local_2a = 0x10;
  local_1a = 10;
  local_30 = 0xc;
  uStack_13 = param_1;
  iVar1 = FUN_0801f2f0(&local_30);
  if (iVar1 == 0) {
    if (local_29 == '\x10') {
      uVar2 = local_20[1];
      uVar3 = local_20[2];
      uVar4 = local_20[3];
      *param_2 = *local_20;
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
    }
    else {
      iVar1 = 0xf4;
    }
  }
  return iVar1;
}
