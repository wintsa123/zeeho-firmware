// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000806e4、FUN_0008074c、FUN_00095772、FUN_0009975c、FUN_00059718，使用字符串 "./finish"，并访问全局量 LAB_0005a992，根据条件分支处理。
// 名称：FUN_0005a908
// 地址：0x5a908
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005a908(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_30 [16];
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1[1] != 2) goto LAB_0005a992;
  local_20 = "./finish";
  local_1c = "-1";
  if ((param_1[10] & 0x7fU) == 0) {
    puVar1 = (undefined1 *)FUN_000806e4((param_1[10] & 0xffffU) >> 8,acStack_30,0xe);
    *puVar1 = 0;
    local_1c = acStack_30;
  }
  local_18 = FUN_0008074c(param_1[10] & 0x7f);
  local_14 = 0;
  while( true ) {
    if (*param_1 != 0) {
      FUN_00095772(param_1);
    }
    while (iVar2 = FUN_0009975c(), iVar2 == -1) {
      FUN_00059718("vfork, sleeping",&DAT_000a750b);
      FUN_0009ef76(5);
    }
    if (iVar2 != 0) break;
    if (DAT_000d9228 != 0) {
      iVar2 = param_1[4];
      if (iVar2 == 0) {
        FUN_0009ea74(DAT_000d923c);
        uVar4 = DAT_000d9240;
      }
      else {
        FUN_00080d34("./log");
        FUN_0009ea74(DAT_000d9240);
        uVar4 = DAT_000d923c;
      }
      FUN_00080e28(uVar4,iVar2 == 0);
    }
    FUN_00097016(0x11);
    FUN_00097016(0xf);
    FUN_0008f3e0(local_20,&local_20);
    if (param_1[4] == 0) {
      pcVar3 = "start ";
    }
    else {
      pcVar3 = "start log/";
    }
    FUN_0005a0e8(pcVar3,local_20);
LAB_0005a992:
    local_20 = "./run";
    local_1c = (char *)0x0;
    FUN_0005a4f8(param_1[4],0x75);
  }
  if (param_1[1] != 2) {
    FUN_000957c6(param_1 + 5);
    param_1[1] = 1;
  }
  *param_1 = iVar2;
  DAT_000d9230 = 1;
  param_1[2] = 0;
  FUN_0005a620(param_1);
  return;
}
