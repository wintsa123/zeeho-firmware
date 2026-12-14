// 功能：切换读卡外设的两套事件寄存器配置，模式 1 修改寄存器 2 和 3，其他模式复位寄存器 2 和 5。
// 名称：FUN_0801ed58
// 地址：0x801ed58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801ed58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0803b578(2,0x80,param_3,param_4,param_4);
    FUN_0803b578(3,0xc0);
  }
  else {
    FUN_0803b578(2,0,param_3,param_4,param_4);
    FUN_0803b578(5,0);
  }
  return 1;
}
