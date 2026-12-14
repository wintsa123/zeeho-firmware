// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5cf44，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5c164
// 地址：0x2e5c164
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5c164(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = 3;
  }
  else if (param_1 == 3) {
    uVar1 = 4;
  }
  else {
    if (param_1 != 1) {
      return 8;
    }
    uVar1 = 2;
  }
  FUN_ram_02e5cf44(3,uVar1,param_2,0);
  return 0;
}
