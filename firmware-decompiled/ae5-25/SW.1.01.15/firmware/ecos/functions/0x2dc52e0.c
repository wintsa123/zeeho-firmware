// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02dc52e0
// 地址：0x2dc52e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc52e0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;

  FUN_ram_02d10b6c(param_2 + 0x30,0,0x30);
  if ((*(uint *)(param_1 + 0x250) & 3) == 1) {
    uVar2 = 96000;
  }
  else {
    uVar2 = 48000;
  }
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x244);
  uVar3 = *(int *)(param_1 + 0x254) + 1U & 0xffff;
  *(char *)(param_2 + 0x32) = (char)uVar3;
  *(char *)(param_2 + 0x33) = (char)(uVar3 >> 8);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(param_2 + 0x28) = 6;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 600) | 0x80;
    *(undefined1 *)(param_2 + 0x30) = 0;
    uVar1 = 0x20;
    break;
  default:
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
    return;
  case 2:
  case 3:
    *(undefined4 *)(param_2 + 0x28) = 5;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 600) | 0xc0;
    *(undefined1 *)(param_2 + 0x30) = 0x50;
    uVar1 = 0;
    break;
  case 4:
    *(undefined4 *)(param_2 + 0x28) = 8;
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 600) | 0xa0;
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined1 *)(param_2 + 0x31) = 0;
    if ((*(uint *)(param_1 + 0x24c) & 3) == 0) {
      *(undefined1 *)(param_2 + 0x3e) = 0x10;
      *(undefined1 *)(param_2 + 0x3f) = 0;
      return;
    }
    return;
  }
  *(undefined1 *)(param_2 + 0x31) = uVar1;
  return;
}
