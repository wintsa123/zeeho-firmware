// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Null return parameter "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e39450
// 地址：0x2e39450
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02e39450(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;

  if (param_2 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Null return parameter\n","DRV_OSD_GetTransparency",0x6ed);
    return 4;
  }
  *param_2 = 0;
  if ((param_1 == 0) || (*(byte **)(param_1 + 0xa8) == (byte *)0x0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Incorrect region handle\n","DRV_OSD_GetTransparency",0x6fc);
    bVar2 = 2;
  }
  else {
    bVar1 = **(byte **)(param_1 + 0xa8) >> 6;
    bVar2 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      *param_2 = 1;
      return 0;
    }
  }
  return bVar2;
}
