// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001f814、FUN_0008b624、FUN_0009500a、snprintf，使用字符串 "FAIL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086c90
// 地址：0x86c90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00086c90(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(int *)(param_1 + 0xa74) == 0) {
    if (*(int *)(param_1 + 0xa84) == 0) {
      return 0xffffffff;
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xa84) + 0x28);
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28);
  }
  uVar2 = *puVar1;
  uStack_18 = uVar2;
  uStack_14 = param_2;
  iVar3 = FUN_0001f814(param_2,&uStack_18);
  if ((iVar3 == 0) && (piVar5 = (int *)FUN_0008b624(uVar2,&uStack_18), piVar5 != (int *)0x0)) {
    if (*piVar5 != 0) {
      uVar4 = FUN_0009500a(uVar2,*piVar5,param_3,param_4);
      return uVar4;
    }
  }
  else {
    uVar4 = snprintf(param_3,param_4,"FAIL\n");
    if ((-1 < (int)uVar4) && (uVar4 < param_4)) {
      return uVar4;
    }
  }
  return 0;
}
