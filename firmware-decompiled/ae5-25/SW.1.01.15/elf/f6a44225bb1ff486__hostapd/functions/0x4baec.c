// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0004b368、FUN_000337a0、FUN_0004971e、FUN_000229e0，使用字符串 "nl80211: Fetch survey data"，并访问全局量 LAB_00047d74_1，根据条件分支处理。
// 名称：FUN_0004baec
// 地址：0x4baec
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004baec(int *param_1,int param_2)

{
  int ***pppiVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  int iVar4;
  int iVar5;
  void *__ptr;
  int iVar6;
  int local_c8;
  int ***local_c4;
  int ***pppiStack_c0;

  iVar6 = *param_1;
  memset(&local_c8,0,0xa8);
  local_c4 = (int ***)&local_c4;
  pppiStack_c0 = (int ***)&local_c4;
  iVar4 = FUN_0004b368(iVar6,0x300,0x32);
  if (iVar4 == 0) {
    iVar5 = -0x69;
  }
  else {
    if (param_2 != 0) {
      local_c8 = param_2;
    }
    do {
      FUN_000337a0(2,"nl80211: Fetch survey data");
      iVar5 = FUN_0004971e(iVar6,iVar4,&LAB_00047d74_1,&local_c8,0,0);
    } while (0 < iVar5);
    if (iVar5 == 0) {
      FUN_000229e0(*(undefined4 *)(iVar6 + 0x40),0x2e,&local_c8);
    }
    else {
      FUN_000337a0(5,"nl80211: Failed to process survey data");
    }
    if ((int ****)local_c4 != &local_c4) {
      pppiVar3 = (int ***)*local_c4;
      pppiVar2 = local_c4;
      while (pppiVar1 = pppiVar3, (int ****)pppiVar2 != &local_c4) {
        FUN_00046dbe();
        free(__ptr);
        pppiVar3 = (int ***)*pppiVar1;
        pppiVar2 = pppiVar1;
      }
    }
  }
  return iVar5;
}
