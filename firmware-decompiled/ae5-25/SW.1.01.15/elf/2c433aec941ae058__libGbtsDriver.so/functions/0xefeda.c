// 功能：QCA6125 补丁 0x2a85a，写入 82 f7 ef 41 帧头，按数量追加小端数据并以两个零字节结尾，返回总长度的低 16 位。
// 名称：FUN_000efeda
// 地址：0xefeda
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a85a 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_000efeda(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uStack_20;
  undefined1 uStack_1f;

  *param_1 = 0x82;
  param_1[1] = 0xf7;
  param_1[2] = 0xef;
  param_1[3] = 0x41;
  uStack_20 = (undefined1)param_2;
  param_1[4] = uStack_20;
  uStack_1f = (undefined1)((uint)param_2 >> 8);
  param_1[5] = uStack_1f;
  param_1[6] = (char)param_3;
  param_1[7] = 0;
  uVar1 = 8;
  uVar2 = 0;
  if (param_3 != 0) {
    uVar3 = param_4 & 0xffff;
    do {
      param_1[uVar1] = (char)param_4;
      param_1[uVar1 + 1] = (char)(param_4 >> 8);
      uVar1 = uVar1 + 2 & 0xffff;
      func_0x00055434(param_1 + uVar1,uVar3 * uVar2 + param_5,uVar3);
      uVar1 = uVar1 + uVar3 & 0xffff;
      if ((param_4 & 1) != 0) {
        param_1[uVar1] = 0;
        uVar1 = uVar1 + 1 & 0xffff;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < param_3);
  }
  param_1[uVar1] = 0;
  uVar1 = uVar1 + 1 & 0xffff;
  param_1[uVar1] = 0;
  return uVar1 + 1 & 0xffff;
}
