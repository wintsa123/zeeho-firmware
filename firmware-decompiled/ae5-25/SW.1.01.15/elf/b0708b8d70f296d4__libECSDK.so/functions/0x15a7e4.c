// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 CacheGroupForName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015a7e4
// 地址：0x15a7e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_0015a7e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = mDNSPlatformOneSecond;
  iVar6 = *(int *)(param_1 + 0xdc);
  iVar2 = CacheGroupForName(param_1,param_4,param_3,param_2);
  if ((iVar2 != 0) && (piVar4 = *(int **)(iVar2 + 8), piVar4 != (int *)0x0)) {
    uVar7 = iVar6 + 0xf0000000;
    uVar3 = uVar7;
    do {
      uVar5 = piVar4[3] * mDNSPlatformOneSecond + piVar4[0xc];
      iVar2 = uVar3 - uVar5;
      if ((-1 < (int)((iVar6 + iVar1) - uVar5)) && (uVar3 = uVar3 & ~(iVar2 >> 0x20), iVar2 < 0)) {
        uVar3 = uVar5;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if (0 < (int)(uVar3 - uVar7)) {
      if (uVar3 == 0) {
        return 1;
      }
      return uVar3;
    }
  }
  return 0;
}
