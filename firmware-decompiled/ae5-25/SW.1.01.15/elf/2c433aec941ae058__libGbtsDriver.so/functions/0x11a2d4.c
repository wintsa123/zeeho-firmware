// 功能：QCA6125 补丁 0x54c54，对事件 0x100 处理 0x59104 的八槽环形队列，逐项调用 0x540d4，将读下标加一后按掩码 7 回绕。
// 名称：FUN_0011a2d4
// 地址：0x11a2d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x54c54 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011a2d4(int *param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;

  if (*param_1 == 0x100) {
    (*(code *)*_DAT_00054d28)(0xb);
    pbVar3 = _DAT_00054d24;
    while( true ) {
      bVar1 = pbVar3[1];
      if ((uint)*pbVar3 < (uint)bVar1) {
        cVar2 = '\b' - bVar1;
      }
      else {
        cVar2 = -bVar1;
      }
      if ((char)(*pbVar3 + cVar2) < '\x01') break;
      FUN_00119754(*(undefined4 *)(pbVar3 + (uint)bVar1 * 4 + 4));
      pbVar3[2] = pbVar3[2] - 1;
      pbVar3[1] = pbVar3[1] + 1 & 7;
    }
    (*(code *)*_DAT_00054d30)(0xb,*_DAT_00054d2c);
    (*(code *)*_DAT_00054d34)(0xb);
  }
  return;
}
