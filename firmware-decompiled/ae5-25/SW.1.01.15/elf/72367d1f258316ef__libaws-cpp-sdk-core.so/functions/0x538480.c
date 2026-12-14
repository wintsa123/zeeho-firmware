// 功能：s2n 接收 early data；入参 param_1、param_2、param_3、param_4、param_5，主要调用 FUN_004a7d80、FUN_005380f0、FUN_004a7e4c、FUN_004fbab4，返回处理结果。
// 名称：s2n_recv_early_data
// 地址：0x538480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_recv_early_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_004a7d80(param_1);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_005380f0(param_1,param_2,param_3,param_4,param_5);
    iVar2 = FUN_004a7e4c(param_1);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
