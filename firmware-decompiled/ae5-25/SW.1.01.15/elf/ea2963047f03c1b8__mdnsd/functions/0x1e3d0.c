// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e1e0、FUN_0001da08、FUN_0003cd9c、FUN_00033476、s，使用字符串 "SuppressStatusChanged: Question deleted while…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001e3d0
// 地址：0x1e3d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001e3d0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = param_2;
  piVar5 = param_3;
  if ((char)param_2[0x2f] != '\0') {
    *(undefined1 *)(param_2 + 0x2f) = 0;
    iVar1 = FUN_0001e1e0();
    if (iVar1 == 0) {
      if (DAT_0007ad18 == 0) {
        return;
      }
      pcVar3 = "SuppressStatusChanged: Question deleted while delivering RMV events from cache";
      goto LAB_0001e3f2;
    }
    *(undefined1 *)(param_2 + 0x2f) = 1;
  }
  iVar1 = FUN_0001da08(param_1,param_2);
  if (iVar1 == 0) {
    if (DAT_0007ad18 != 0) {
      pcVar3 =
      "SuppressStatusChanged: Question deleted while delivering RMV events from Local AuthRecords";
LAB_0001e3f2:
      FUN_0003cd9c(3,pcVar3);
      return;
    }
  }
  else {
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00033476((short)param_2[0x9c]);
      FUN_0003cd9c(3,"SuppressStatusChanged: Stop question %p %##s (%s)",param_2,param_2 + 0x5c,
                   uVar2,piVar4,piVar5);
    }
    FUN_0001878c(param_1,param_2);
    *param_2 = *param_3;
    *param_3 = (int)param_2;
  }
  return;
}
