// 功能：QCA6125 补丁 0x4f118，扫描蓝牙低功耗的 37 位数据信道图，将每个置位信道编号依次紧凑写入输出数组。
// 名称：FUN_00114798
// 地址：0x114798
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f118 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_00114798(undefined1 *param_1,int param_2)

{
  uint uVar1;
  char cVar2;

  uVar1 = 0;
  cVar2 = '%';
  do {
    if (((uint)*(byte *)(param_2 + ((int)uVar1 >> 3)) & 1 << (uVar1 & 7)) != 0) {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 1;
    }
    uVar1 = uVar1 + 1;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return;
}
