// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0、FUN_00033fae、FUN_0003247e、FUN_0003d608、FUN_0003c574，使用字符串 "starting accounting session %016llX"，并访问全局量 LAB_0003d948_1，根据条件分支处理。
// 名称：FUN_0003db0c
// 地址：0x3db0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003db0c(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x78) == 0) {
    iVar3 = param_2 + 8;
    FUN_00033bd0(param_1,iVar3,4,2,"starting accounting session %016llX");
    FUN_00033fae(param_2 + 0x70);
    iVar1 = *(int *)(param_1 + 0x51c);
    *(undefined4 *)(param_2 + 0x88) = 0;
    *(undefined4 *)(param_2 + 0x8c) = 0;
    *(undefined4 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x94) = 0;
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0xd4), pcVar2 != (code *)0x0)) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x520),iVar3);
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 0x14) != 0) {
      iVar1 = *(int *)(param_2 + 0x80);
      if (iVar1 == 0) {
        iVar1 = 300;
      }
      FUN_0003247e(iVar1,0,&LAB_0003d948_1,param_1,param_2);
      iVar1 = FUN_0003d608(param_1,param_2,1);
      if ((iVar1 != 0) &&
         (iVar3 = FUN_0003c574(*(undefined4 *)(param_1 + 0x530),iVar1,1,iVar3), iVar3 < 0)) {
        FUN_0003a9f0(iVar1);
      }
      *(undefined4 *)(param_2 + 0x78) = 1;
    }
  }
  return;
}
