// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// 名称：FUN_000462c4
// 地址：0x462c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000462c4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 uint param_5)

{
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 8;
  if ((param_4 & 1) != 0) {
    param_4 = 0x20;
  }
  local_34 = *param_2;
  if ((param_5 & 1) == 0) {
    uStack_2c = 0xffffffdf;
  }
  else {
    uStack_2c = 0xffffffff;
  }
  local_30 = (uint)*(ushort *)(param_2 + 1);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_28 = param_4;
  uStack_14 = uStack_1c;
  uStack_c = uStack_1c;
  FUN_0004618c(param_1,&local_38,0x30);
  return;
}
