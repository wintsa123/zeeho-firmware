// 功能：功能未能确认；涉及持久化配置，日志含“VehicleType:%d”；写入全局状态 0x20005586；另有更新备份索引状态。
// 名称：FUN_080261aa
// 地址：0x80261aa
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080261aa(byte param_1)

{
  DAT_20005586 = DAT_20005586 & 0xf | param_1 << 4;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xbc7,"VehicleType:%d",param_1 & 0xf);
  FUN_080240ac(4,3,1);
  FUN_0802597c();
  return;
}
