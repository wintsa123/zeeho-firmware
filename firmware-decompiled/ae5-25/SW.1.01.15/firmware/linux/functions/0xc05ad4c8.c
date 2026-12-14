// 功能：标准写 OOB 实现：发送串行数据输入命令，按列地址把 OOB 缓冲写入页并等待写完成。
// 名称：nand_write_oob_std
// 地址：0xc05ad4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_write_oob_std(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0x4f0);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  (**(code **)(param_2 + 0x268))(param_1,0x80,*(undefined4 *)(param_1 + 0x14),param_3);
  (**(code **)(param_2 + 0x24c))(param_1,uVar3,uVar2);
  (**(code **)(param_2 + 0x268))(param_1,0x10,0xffffffff);
  uVar1 = (**(code **)(param_2 + 0x26c))(param_1,param_2);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
