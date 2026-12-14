// 功能：QCA6125 补丁 0x4f142，按低功耗蓝牙信道选择算法 2 计算 16 位伪随机值，逐字节反转位序并执行三轮乘 17 加信道标识，末尾异或该标识。
// 名称：FUN_001147c2
// 地址：0x1147c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f142 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001147c2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (int)_DAT_0004f4dc >> 1;
  uVar3 = ((param_1 ^ param_2) & _DAT_0004f4dc) >> 1 | ((param_1 ^ param_2) & uVar1) << 1;
  uVar2 = (int)_DAT_0004f4e0 >> 2;
  uVar3 = (uVar3 & _DAT_0004f4e0) >> 2 | (uVar3 & uVar2) << 2;
  uVar3 = ((_DAT_0004f4e4 & uVar3) >> 4 | (uVar3 & _DAT_0004f4e8) << 4) * 0x11 + param_2 & 0xffff;
  uVar3 = (uVar3 & _DAT_0004f4dc) >> 1 | (uVar3 & uVar1) << 1;
  uVar3 = (uVar3 & _DAT_0004f4e0) >> 2 | (uVar3 & uVar2) << 2;
  uVar3 = ((_DAT_0004f4e8 << 4 & uVar3) >> 4 | (uVar3 & _DAT_0004f4e8) << 4) * 0x11 + param_2 &
          0xffff;
  uVar3 = (uVar3 & _DAT_0004f4dc) >> 1 | (uVar3 & uVar1) << 1;
  uVar3 = (uVar3 & _DAT_0004f4e0) >> 2 | (uVar3 & uVar2) << 2;
  return ((_DAT_0004f4e8 << 4 & uVar3) >> 4 | (uVar3 & _DAT_0004f4e8) << 4) * 0x11 + param_2 &
         0xffff ^ param_2;
}
