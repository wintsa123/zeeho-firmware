// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012988、snprintf，使用字符串 "STA-FIRST"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012cac
// 地址：0x12cac
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_70 [32];
  char acStack_50 [68];

  iVar1 = FUN_00012988(param_1,"STA-FIRST",acStack_70,1);
  if (iVar1 == 0) {
    do {
      snprintf(acStack_50,0x40,"STA-NEXT %s",acStack_70);
      iVar1 = FUN_00012988(param_1,acStack_50,acStack_70,1);
    } while (iVar1 == 0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
