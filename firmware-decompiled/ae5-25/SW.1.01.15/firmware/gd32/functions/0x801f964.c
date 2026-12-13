// 功能：功能未能确认；从全局缓存组装读卡请求，检查单次交互结果并保存响应字节。调用方含 0x801faec。
// 名称：FUN_0801f964
// 地址：0x801f964
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f964(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  char local_29;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 local_1a;
  undefined1 local_18 [4];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;

  local_24 = &local_14;
  local_20 = local_18;
  local_2e = 1;
  local_2f = 1;
  local_14 = 0x1d;
  local_13 = DAT_2000195c;
  local_12 = DAT_2000195d;
  local_11 = DAT_2000195e;
  local_10 = DAT_2000195f;
  local_f = 0;
  local_e = 8;
  local_d = 1;
  local_c = 1;
  local_2c = 9;
  local_2d = 0;
  local_2b = 0;
  local_2a = 1;
  local_1a = 10;
  local_30 = 0xc;
  iVar1 = FUN_0801f2f0(&local_30);
  if (iVar1 == 0) {
    if (local_29 == '\x01') {
      DAT_20001967 = *local_20;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xf4;
    }
  }
  else {
    uVar2 = 0xf4;
  }
  return uVar2;
}
