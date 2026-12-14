// 功能：读卡外设的模式命令选择，输入为 1 时向命令寄存器写入0xb0，其他输入写入零。由限次探测前后成对调用。
// 名称：FUN_0801ed46
// 地址：0x801ed46
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed46(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = 0xb0;
  }
  else {
    uVar1 = 0;
  }
  FUN_0803b578(1,uVar1,param_3,param_4,param_4);
  return;
}
