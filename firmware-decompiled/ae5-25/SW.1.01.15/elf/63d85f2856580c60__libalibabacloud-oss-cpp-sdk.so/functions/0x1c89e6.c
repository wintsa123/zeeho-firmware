// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8956、__aeabi_uidiv、__aeabi_idiv、FUN_001c88fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001c89e6
// 地址：0x1c89e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001c89e6(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_2 + (*param_1 - param_1[1] >> 3) * -0x33333333;
  if (((int)uVar5 < 0) || (iVar2 = FUN_001c8956(), iVar2 <= (int)uVar5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *param_1 = *param_1 + param_2 * 0x28;
  }
  else {
    if ((int)uVar5 < 1) {
      uVar3 = FUN_001c8956();
      uVar4 = __aeabi_uidiv(~uVar5,uVar3);
      uVar4 = ~uVar4;
    }
    else {
      uVar3 = FUN_001c8956();
      uVar4 = __aeabi_idiv(uVar5,uVar3);
    }
    FUN_001c88fa(param_1,uVar4 * 4 + param_1[3]);
    iVar6 = param_1[1];
    iVar2 = FUN_001c8956();
    *param_1 = iVar6 + (uVar5 - uVar4 * iVar2) * 0x28;
  }
  return param_1;
}
