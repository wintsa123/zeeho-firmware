// 功能：功能未能确认；涉及持久化配置，日志含“old-%s:%d”。
// 名称：FUN_0802593c
// 地址：0x802593c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802593c(int param_1,undefined4 param_2)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x167f,"old-%s:%d",*(undefined4 *)(param_1 * 4 + 0x200001e0),param_2);
  *(char *)(param_1 + 0x2000577c) = (char)param_2;
  return;
}
