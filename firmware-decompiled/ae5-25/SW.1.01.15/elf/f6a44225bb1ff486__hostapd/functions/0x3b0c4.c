// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003add0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b0c4
// 地址：0x3b0c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b0c4(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  while( true ) {
    if (param_3 == 0) {
      return 1;
    }
    uVar2 = param_3;
    if (0xfc < param_3) {
      uVar2 = 0xfd;
    }
    iVar1 = FUN_0003add0(param_1,0x4f,param_2,uVar2,param_4);
    if (iVar1 == 0) break;
    param_2 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
  }
  return 0;
}
