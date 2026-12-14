// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00032b4c、FUN_00027d9a、FUN_00042632、snprintf，使用字符串 "FAIL "，根据条件分支处理，返回处理结果。
// 名称：FUN_00042d00
// 地址：0x42d00
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00042d00(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  iVar1 = FUN_00032b4c(param_2,&uStack_18);
  if ((iVar1 == 0) && (piVar3 = (int *)FUN_00027d9a(param_1,&uStack_18), piVar3 != (int *)0x0)) {
    if (*piVar3 != 0) {
      uVar2 = FUN_00042632(param_1,*piVar3,param_3,param_4);
      return uVar2;
    }
  }
  else {
    uVar2 = snprintf(param_3,param_4,"FAIL\n");
    if ((-1 < (int)uVar2) && (uVar2 < param_4)) {
      return uVar2;
    }
  }
  return 0;
}
