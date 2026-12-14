// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d492b6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d498da
// 地址：0x2d498da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d498da(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_4 == 0) {
    uVar2 = 0x14;
    uVar3 = 0xf8;
  }
  else {
    uVar2 = 0xc;
    uVar3 = 0xb0;
  }
  uVar1 = FUN_ram_02d492b6(param_1,param_2,uVar2,uVar3,0,param_3);
  return uVar1;
}
