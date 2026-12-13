// 功能：功能未能确认；检查 param_5 与掩码 8 按位与的结果是否为零。
// 名称：netdev_increment_features
// 地址：0xc0623d9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
netdev_increment_features(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;

  if ((param_5 & 8) != 0) {
    param_5 = param_5 | 0x1a;
  }
  uVar1 = (param_1 | (param_5 | 0x400) & param_3 & 0x803f047b) & (param_3 | 0xffbfffff);
  if ((uVar1 & 8) != 0) {
    uVar1 = uVar1 & 0xffffffed;
  }
  return CONCAT44(param_2 & (param_4 | 0xffffffbf),uVar1);
}
