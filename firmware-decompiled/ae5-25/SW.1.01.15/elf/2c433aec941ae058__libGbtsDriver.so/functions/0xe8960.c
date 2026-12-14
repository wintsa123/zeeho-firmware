// 功能：QCA6125 补丁 0x232e0，检查指定通道及对侧通道状态，已占用或配置不一致时分别提交 0x11 或 0x12 报告。
// 名称：FUN_000e8960
// 地址：0xe8960
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x232e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e8960(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = _DAT_000236c4;
  }
  else {
    iVar2 = _DAT_000236bc;
  }
  if (*(char *)(_DAT_000236c0 + param_2 + 0xd) != '\0') {
    FUN_000e8928(0x11,9,param_2);
    return 9;
  }
  cVar1 = *(char *)(_DAT_000236c0 + (uint)(param_2 == 0) + 0xd);
  if ((cVar1 == '\x03') || (cVar1 == '\x02')) {
    if ((uint)*(byte *)(param_1 + 10) != (uint)*(byte *)(iVar2 + 0x15)) {
      FUN_000e8928(0x12,0x12,param_2,
                   (uint)*(byte *)(param_1 + 10) << 1 | (uint)*(byte *)(iVar2 + 0x15));
      return 0x12;
    }
  }
  return 0;
}
