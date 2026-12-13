// 功能：功能未能确认；可见返回表达式 uVar1 == param_2。
// 名称：FUN_00094c72
// 地址：0x94c72
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00094c72(byte *param_1,uint param_2)

{
  uint uVar1;

  if ((param_1 == (byte *)0x0) || ((0x19 < (*param_1 | 0x20) - 0x61 && (*param_1 != 0x5f)))) {
    return false;
  }
  do {
    do {
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
    } while (uVar1 - 0x30 < 10);
  } while (((uVar1 | 0x20) - 0x61 < 0x1a) || (uVar1 == 0x5f));
  return uVar1 == param_2;
}
