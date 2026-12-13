// 功能：功能未能确认；将四个输入字保存到 0x20005674 起的配置缓存，标记旧存储和备份状态。调用方含 0x8026714。
// 名称：FUN_080266e8
// 地址：0x80266e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080266e8(undefined4 *param_1)

{
  _DAT_20005674 = *param_1;
  _DAT_20005678 = param_1[1];
  _DAT_2000567c = param_1[2];
  _DAT_20005680 = param_1[3];
  FUN_0802593c(0,3);
  FUN_080240ac(5,3,1);
  return 1;
}
