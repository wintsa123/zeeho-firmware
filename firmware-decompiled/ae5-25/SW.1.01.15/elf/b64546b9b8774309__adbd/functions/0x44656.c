// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004549c、FUN_0004542c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00044656
// 地址：0x44656
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00044656(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x44) + 0xc);
    uVar1 = FUN_0004549c(param_3);
    uVar2 = FUN_0004542c(param_3);
    uVar1 = (*pcVar3)(param_1,param_2,uVar1,uVar2);
  }
  return uVar1;
}
