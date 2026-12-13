// 功能：功能未能确认；初始化收发描述符并提交读卡请求，将响应中的多字节字段拆分到状态缓存。调用方含 0x801fa6c、0x801faec。
// 名称：FUN_0801f8d4
// 地址：0x801f8d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801f8d4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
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
  undefined4 local_18 [3];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;

  local_24 = &local_c;
  local_20 = local_18;
  local_2e = 1;
  local_2f = 1;
  local_c = 5;
  local_b = 0;
  local_a = 8;
  local_2c = 3;
  local_2d = 0;
  local_2b = 0;
  local_2a = 0xc;
  local_1a = 1;
  local_30 = 0xc;
  iVar1 = FUN_0801f2f0(&local_30);
  if (iVar1 == 0) {
    if (local_29 == '\f') {
      uVar2 = *local_20;
      uVar3 = local_20[1];
      DAT_20001954 = (undefined1)uVar3;
      uRam20001955 = (undefined1)((uint)uVar3 >> 8);
      _DAT_20001956 = (undefined2)((uint)uVar3 >> 0x10);
      _DAT_20001958 = (undefined2)local_20[2];
      _DAT_2000195a = (undefined2)((uint)local_20[2] >> 0x10);
      _DAT_20001951 = (undefined3)((uint)uVar2 >> 8);
      _DAT_2000195c = CONCAT13(DAT_20001954,_DAT_20001951);
      _DAT_20001960 = CONCAT22(_DAT_20001958,_DAT_20001956);
      _DAT_20001964 = _DAT_2000195a;
      DAT_20001966 = (undefined1)((uint)uVar2 >> 8);
      uVar3 = 0;
      _DAT_20001950 = uVar2;
    }
    else {
      uVar3 = 0xf4;
    }
  }
  else {
    uVar3 = 0xf4;
  }
  return uVar3;
}
