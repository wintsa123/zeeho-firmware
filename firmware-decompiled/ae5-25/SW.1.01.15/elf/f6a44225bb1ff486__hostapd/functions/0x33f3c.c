// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00033cfc、FUN_00033de6、FUN_00032c2a、FUN_00033dac，根据条件分支处理，返回处理结果。
// 名称：FUN_00033f3c
// 地址：0x33f3c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00033f3c(char *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  sVar1 = strlen(param_1);
  if ((sVar1 & 1) == 0) {
    uVar5 = sVar1 >> 1;
    iVar2 = FUN_00033cfc(uVar5);
    if (iVar2 != 0) {
      uVar3 = FUN_00033de6(iVar2,uVar5);
      iVar4 = FUN_00032c2a(param_1,uVar3,uVar5);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_00033dac(iVar2);
      return 0;
    }
  }
  return 0;
}
