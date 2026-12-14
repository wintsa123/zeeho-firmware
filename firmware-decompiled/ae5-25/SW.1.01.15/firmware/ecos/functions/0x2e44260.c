// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36480、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] FMT_480I_60 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e44260
// 地址：0x2e44260
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44260(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_20;
  short local_1a;

  local_20 = 0;
  FUN_ram_02e36480(&local_20);
  if (local_1a == 0x1e0) {
    *param_1 = 1;
    pcVar1 = "[Disp][%s:%d] FMT_480I_60\n";
    uVar2 = 0x8f3;
  }
  else {
    if (local_1a != 0x240) {
      *param_1 = 0xf;
      return 0;
    }
    *param_1 = 3;
    pcVar1 = "[Disp][%s:%d] FMT_576I_50\n";
    uVar2 = 0x8f7;
  }
  FUN_ram_02e6869e(pcVar1,"MID_DISP_GetATGFormat",uVar2);
  return 0;
}
