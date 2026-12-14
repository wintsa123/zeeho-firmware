// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008b72c、FUN_0008b260、FUN_00095dcc、FUN_0009050c、memset，操作全局量 LAB_00095eb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095e64
// 地址：0x95e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00095e64(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *__s;
  int iVar7;

  if (param_3 == 4) {
    FUN_0008b72c();
    return;
  }
  if (param_3 == 8) {
    FUN_0008b260();
    return;
  }
  if (param_3 < 0x10) {
    FUN_00095dcc();
    return;
  }
  iVar5 = param_3 >> 1;
  iVar7 = param_2 + iVar5 * 4;
  iVar1 = FUN_0009050c(param_2,iVar7,iVar5);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      __s = (void *)(param_4 + param_3 * 4);
      memset(__s,0,param_3 * 4);
      goto LAB_00095eb4;
    }
    FUN_0008aa6c(param_4,iVar7,param_2,iVar5);
  }
  else {
    FUN_0008aa6c(param_4,param_2,iVar7,iVar5);
  }
  __s = (void *)(param_4 + param_3 * 4);
  FUN_00095e64(__s,param_4,iVar5);
LAB_00095eb4:
  iVar1 = param_3 * 4 + param_1;
  FUN_00095e64(param_1,param_2,iVar5);
  FUN_00095e64(iVar1,iVar7,iVar5,param_4 + param_3 * 8);
  iVar1 = FUN_0008a93c(param_4,param_1,iVar1,param_3);
  iVar7 = FUN_0008aa6c(__s,param_4,__s,param_3);
  iVar4 = iVar5 * 4 + param_1;
  iVar4 = FUN_0008a93c(iVar4,iVar4,__s,param_3);
  uVar2 = iVar4 + (iVar1 - iVar7);
  if (uVar2 != 0) {
    param_3 = param_3 + iVar5;
    uVar6 = *(uint *)(param_1 + param_3 * 4);
    piVar3 = (int *)(param_1 + param_3 * 4);
    *(uint *)(param_1 + param_3 * 4) = uVar2 + uVar6;
    if (CARRY4(uVar2,uVar6)) {
      do {
        piVar3 = piVar3 + 1;
        iVar5 = *piVar3;
        *piVar3 = iVar5 + 1;
      } while (iVar5 + 1 == 0);
    }
  }
  return;
}
