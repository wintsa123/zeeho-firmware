// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_0002304c、FUN_00022d20、FUN_00022a94、FUN_0002354c，使用字符串 "SmHandler"，并访问全局量 LAB_00023f7e，根据条件分支处理。
// 名称：FUN_00023ea4
// 地址：0x23ea4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023ea4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [52];

  FUN_000226a0(auStack_54,"SmHandler","onMessageReceived",1);
  if (*(char *)(param_1 + 0x50) != '\0') goto LAB_00023f7e;
  iVar3 = param_2[2];
  *(undefined4 *)(param_1 + 0x54) = *param_2;
  *(undefined4 *)(param_1 + 0x58) = param_2[1];
  if (iVar3 != 0) {
    FUN_0002304c(iVar3);
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_00022d20();
  }
  uVar1 = param_2[3];
  *(int *)(param_1 + 0x5c) = iVar3;
  iVar3 = param_2[4];
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  if (iVar3 != 0) {
    FUN_0002304c(iVar3);
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_00022d20();
  }
  uVar2 = param_2[5];
  *(int *)(param_1 + 100) = iVar3;
  uVar1 = param_2[6];
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  FUN_00022a94(param_1 + 0x6c,uVar1);
  local_64 = 0;
  uStack_60 = 0;
  if (*(char *)(param_1 + 0x70) == '\0') {
    if (*(int *)(param_1 + 0x54) == -2) {
      FUN_0002354c(&local_5c,param_2 + 1,0);
      iVar3 = *(int *)(param_1 + 0x14);
      FUN_0001ab9c(auStack_58);
      if (local_5c == iVar3) {
        *(undefined1 *)(param_1 + 0x70) = 1;
        FUN_000227f8(param_1,0);
        goto LAB_00023f38;
      }
    }
  }
  else {
    FUN_00023578(&local_5c,param_1,param_2);
    FUN_000230ba(&local_64,&local_5c);
    FUN_0001ab9c(auStack_58);
LAB_00023f38:
    FUN_00023cb4(param_1,&local_64,param_2);
  }
  FUN_0001ab9c(&uStack_60);
LAB_00023f7e:
  FUN_000226ee(auStack_54);
  return;
}
