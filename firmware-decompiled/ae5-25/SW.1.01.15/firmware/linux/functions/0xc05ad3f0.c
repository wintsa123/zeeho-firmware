// 功能：标准读 OOB 实现：设置列地址后发送 READOOB 命令，读取指定的 page_data 区到 OOB 缓冲。
// 名称：nand_read_oob_std
// 地址：0xc05ad3f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_read_oob_std(int param_1,int param_2,undefined4 param_3)

{
  (**(code **)(param_2 + 0x268))(param_1,0x50,0,param_3);
  (**(code **)(param_2 + 0x250))
            (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  return 0;
}
