// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0x54a 处的操作。
// 名称：FUN_ram_02dcc880
// 地址：0x2dcc880
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc880(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_5 == -1) {
    *(undefined1 *)(param_1 + 0x54a) = 0xff;
    FUN_ram_02e261b6(0xffffffff,0xffffffff);
  }
  else {
    if (param_5 != 1) {
      return 0xffffffff;
    }
    if ((param_3 == -1) && (param_4 == -1)) {
      return 0xffffffff;
    }
    FUN_ram_02e261b6(param_3,param_4);
    *(undefined1 *)(param_1 + 0x54a) = 1;
  }
  return 0;
}
