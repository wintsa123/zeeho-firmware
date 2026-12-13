// 功能：功能未能确认；可见对 gst_structure_get 的调用。
// 名称：FUN_0000a928
// 地址：0xa928
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a928(undefined4 param_1)

{
  bool bVar1;
  uint local_10;
  uint uStack_c;

  gst_structure_get(param_1,&DAT_0000d6a8,0x2c,&local_10,"average-cpuload",0x1c,&DAT_00016460,0);
  bVar1 = DAT_0001645c <= uStack_c;
  if (uStack_c == DAT_0001645c) {
    bVar1 = DAT_00016458 <= local_10;
  }
  if (!bVar1) {
    local_10 = DAT_00016458;
    uStack_c = DAT_0001645c;
  }
  DAT_00016458 = local_10;
  DAT_0001645c = uStack_c;
  DAT_00016464 = 1;
  return;
}
