// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bf40、FUN_0003d978、FUN_0003cd9c，使用字符串 "Unregistered"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001c010
// 地址：0x1c010
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001c010(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  puVar2 = (undefined4 *)param_2[0x11];
  uVar6 = param_1;
  if (param_3 == 0) {
    if (param_2 != puVar2 + 0x1ca) {
      return;
    }
  }
  else {
    if (param_3 == -0x1000c) {
      *(undefined1 *)(puVar2 + 2) = 1;
      FUN_0001bf40(param_1,puVar2,0);
      return;
    }
    if (param_3 == -0x10100) {
      if (*(char *)(puVar2 + 0x1cb) != '\0') {
        return;
      }
      if (*(char *)(puVar2 + 0x2ac) != '\0') {
        return;
      }
      if (*(char *)(puVar2 + 0xea) != '\0') {
        return;
      }
      if (*(char *)(puVar2 + 9) != '\0') {
        return;
      }
      for (iVar3 = 0; puVar2[4] != iVar3; iVar3 = iVar3 + 1) {
        if (*(char *)(iVar3 * 900 + puVar2[5] + 4) != '\0') {
          return;
        }
      }
      for (piVar4 = (int *)puVar2[3]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (*(char *)(piVar4 + 3) != '\0') {
          return;
        }
      }
      if (puVar2[6] != 0) {
        if (puVar2[0xf4] != 0) {
          FUN_0003d978();
          puVar2[0xf4] = 0;
        }
        for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          if (*(int *)(puVar2[5] + iVar5 * 900 + 0x2c) != 0) {
            FUN_0003d978();
            *(undefined4 *)(puVar2[5] + iVar5 * 900 + 0x2c) = 0;
          }
        }
      }
      if (*(char *)(puVar2 + 2) != '\0') {
        param_3 = -0x1000c;
      }
    }
  }
  if (DAT_0007ad18 != 0) {
    pcVar1 = "Unregistered";
    if (param_3 != -0x10100) {
      pcVar1 = "Registered";
    }
    FUN_0003cd9c(3,"ServiceCallback: All records %s for %##s",pcVar1,puVar2[0xf1],uVar6);
  }
  if ((code *)*puVar2 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2,param_3);
  return;
}
