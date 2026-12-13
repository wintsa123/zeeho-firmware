// 功能：功能未能确认；可见调用方 sqlite3_create_function16。
// 名称：FUN_0002cbc0
// 地址：0x2cbc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cbc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;
  int local_18;
  undefined4 uStack_14;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  local_18 = param_1;
  uStack_14 = uStack_34;
  FUN_0002bce4(&local_38,param_2,param_3,2,0);
  if (((int)(local_30 << 0x1e) < 0) && (local_30._2_1_ != '\x01')) {
    FUN_0002c77c(&local_38,1);
  }
  if (*(char *)(param_1 + 0x45) != '\0') {
    if (((local_30 & 0x2460) != 0) || (local_20 != 0)) {
      FUN_00026f04(&local_38);
    }
    local_28 = 0;
  }
  return local_28;
}
