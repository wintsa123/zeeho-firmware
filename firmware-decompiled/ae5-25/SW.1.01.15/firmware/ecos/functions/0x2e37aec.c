// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37aa8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e37aec
// 地址：0x2e37aec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37aec(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (2 < param_1) {
    return 1;
  }
  uVar5 = param_2 & 0xff;
  uVar4 = param_2 >> 0x10 & 0xff;
  uVar3 = param_2 >> 8 & 0xff;
  uVar1 = (int)(uVar4 * -0x2b) / 0xff + (uVar5 << 7) / 0xff + (int)uVar3 / -3 + 0x80 & 0xffff;
  uVar2 = (int)(uVar5 * 0x15) / -0xff + 0x80 + (uVar4 << 7) / 0xff + (int)(uVar3 * 0x6b) / -0xff &
          0xffff;
  if (uVar1 == 0x100) {
    uVar1 = 0xff;
  }
  if (uVar2 == 0x100) {
    uVar2 = 0xff;
  }
  FUN_ram_02e37aa8(param_1,(uVar3 * 0x96) / 0xff + (uVar4 * 0x4c) / 0xff + (uVar5 * 0x1d) / 0xff &
                           0xff,uVar1 & 0xff,uVar2 & 0xff);
  return 0;
}
