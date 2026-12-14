// 功能：RS485 发送回调（表项 0x805bebc）。按车辆报文布局打包缓存字段到输出，数据来自 0x2000113a、0x2000113c、0x2000114f。
// 名称：FUN_08019c80
// 地址：0x8019c80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08019c80(undefined1 *param_1)

{
  ushort uVar1;
  undefined2 uVar2;

  uVar2 = _DAT_2000113a;
  *param_1 = (char)((ushort)_DAT_2000113a >> 8);
  param_1[1] = (char)uVar2;
  param_1[2] = param_1[2] & 0x3f | DAT_2000113c << 6;
  param_1[7] = param_1[7] & 0xf | DAT_2000114f << 4;
  param_1[0xf] = param_1[0xf] & 0xf | DAT_20001156 << 4;
  uVar1 = _DAT_200010d8;
  _DAT_20001430 = (uint)_DAT_200010d8;
  param_1[0x10] = (char)(_DAT_200010d8 >> 8);
  param_1[0x11] = (char)uVar1;
  param_1[0x17] = param_1[0x17] & 0xf | DAT_20001150 << 4;
  param_1[0x1f] = param_1[0x1f] & 0xf | DAT_20001151 << 4;
  param_1[0x27] = param_1[0x27] & 0xf | DAT_20001152 << 4;
  param_1[0x2f] = param_1[0x2f] & 0xf | DAT_20001153 << 4;
  param_1[0x37] = param_1[0x37] & 0xf | DAT_20001154 << 4;
  param_1[0x3f] = param_1[0x3f] & 0xf | DAT_20001155 << 4;
  *(undefined4 *)(param_1 + 0x21) = _DAT_2000112c;
  *(undefined2 *)(param_1 + 0x25) = _DAT_20001130;
  param_1[0x1a] = param_1[0x1a] & 1 | DAT_200010fd << 1;
  param_1[0xe] = param_1[0xe] & 0xfc | DAT_200010fe & 3;
  param_1[0x1e] = DAT_20001121 & 0xf | DAT_20001120 << 4;
  return 1;
}
