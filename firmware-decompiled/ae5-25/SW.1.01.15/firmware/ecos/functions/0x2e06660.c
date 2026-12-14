// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x1588、0x2b11、0x5622，返回处理结果。
// 名称：FUN_ram_02e06660
// 地址：0x2e06660
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06660(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0:
    uVar1 = 0x1588;
    break;
  case 1:
    uVar1 = 0x2b11;
    break;
  case 2:
    uVar1 = 0x5622;
    break;
  case 3:
    uVar1 = 0xac44;
    break;
  default:
    goto switchD_ram_02e0667a_default;
  }
  *(undefined4 *)(param_1 + 0x214) = uVar1;
switchD_ram_02e0667a_default:
  return 0;
}
