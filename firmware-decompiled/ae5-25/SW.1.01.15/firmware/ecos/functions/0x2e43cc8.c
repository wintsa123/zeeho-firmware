// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e37f8c，使用字符串 "[Disp][%s:%d] Invalid display id %d, (range s…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e43cc8
// 地址：0x2e43cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43cc8(undefined1 *param_1,uint param_2,undefined4 param_3)

{
  int unaff_gp;
  undefined4 local_34 [2];
  uint local_2c;

  if (2 < param_2) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                     "MID_DISP_GetBrightness",0x6d7);
    return 3;
  }
  if (param_2 == 0) {
    local_34[0] = *(undefined4 *)(unaff_gp + 0x7f8);
  }
  else {
    local_34[0] = *(undefined4 *)(unaff_gp + -0x1ed4c);
  }
  FUN_ram_02e37f8c(local_34,local_34[0],param_3,param_2);
  *param_1 = (char)local_2c;
  FUN_ram_02e6869e("[Disp][%s:%d] Get panel brightness=%d\n","MID_DISP_GetBrightness",0x6e0,
                   local_2c & 0xff);
  return 0;
}
