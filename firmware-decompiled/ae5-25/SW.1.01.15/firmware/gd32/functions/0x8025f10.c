// 功能：功能未能确认；涉及持久化配置，日志含“PwKeySet:%d”；写入全局状态 0x20005584；另有更新备份索引状态。
// 名称：FUN_08025f10
// 地址：0x8025f10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08025f10(uint param_1)

{
  undefined4 uVar1;

  if ((DAT_20005584 & 0xf) >> 2 == param_1) {
    return 1;
  }
  DAT_20005584 = DAT_20005584 & 0xf3 | (byte)((param_1 & 3) << 2);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa9e,"PwKeySet:%d",param_1 & 3);
  FUN_080240ac(4,3,1);
  FUN_0802597c();
  uVar1 = FUN_08022cf4();
  return uVar1;
}
