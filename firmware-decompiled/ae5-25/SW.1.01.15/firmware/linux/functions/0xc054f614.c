// 功能：功能未能确认；检查 param_3 与掩码 2 按位与的结果是否为零。
// 名称：_get_maxdiv
// 地址：0xc054f614
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _get_maxdiv(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if ((int)(param_3 << 0x1f) < 0) {
    return (1 << (param_2 & 0xff)) - 1;
  }
  if ((param_3 & 2) != 0) {
    return 1 << ((1 << (param_2 & 0xff)) - 1U & 0xff);
  }
  if (param_1 == (uint *)0x0) {
    return 1 << (param_2 & 0xff);
  }
  uVar1 = 0;
  uVar2 = param_1[1];
  while (uVar2 != 0) {
    if ((uVar1 < uVar2) && (*param_1 <= (1 << (param_2 & 0xff)) - 1U)) {
      uVar1 = uVar2;
    }
    uVar2 = param_1[3];
    param_1 = param_1 + 2;
  }
  return uVar1;
}
