// 功能：实现 mmc_bus_test：检查条件或比较数据并返回判断结果；调用 FUN_00014fb8，根据条件分支处理，返回处理结果。
// 名称：mmc_bus_test
// 地址：0x159c0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_bus_test(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    uVar1 = 8;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffea;
      }
      return uVar1;
    }
    uVar1 = 4;
  }
  FUN_00014fb8(param_1,*param_1,0x13,uVar1,param_4);
  uVar1 = FUN_00014fb8(param_1,*param_1,0xe,uVar1);
  return uVar1;
}
