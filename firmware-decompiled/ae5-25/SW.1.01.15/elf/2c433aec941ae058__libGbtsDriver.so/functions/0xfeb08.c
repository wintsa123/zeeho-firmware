// 功能：QCA6125 补丁 0x39488，逐位扫描输入位图的前 37 位，累加置位数后返回。
// 名称：FUN_000feb08
// 地址：0xfeb08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x39488 独立重导。正文中的绝对地址按内层镜像解释。
char FUN_000feb08(int param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;

  cVar1 = '\0';
  cVar3 = '%';
  uVar2 = 0;
  do {
    if (((uint)*(byte *)(param_1 + ((int)uVar2 >> 3)) & 1 << (uVar2 & 7)) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    uVar2 = uVar2 + 1;
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  return cVar1;
}
