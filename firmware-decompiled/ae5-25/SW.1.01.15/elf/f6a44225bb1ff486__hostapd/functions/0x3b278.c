// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b16e、FUN_0007481a、FUN_00034316、FUN_000337a0，使用字符串 "No matching Access-Request message found"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b278
// 地址：0x3b278
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b278(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [20];

  if (param_4 == 0) {
    pcVar2 = "No matching Access-Request message found";
  }
  else {
    if ((param_5 != 0) && (iVar1 = FUN_0003b16e(), iVar1 != 0)) {
      return 1;
    }
    local_48 = param_1[1];
    local_38 = 4;
    local_34 = 0x10;
    local_44 = *(int *)(param_4 + 4) + 4;
    local_40 = *(int *)(*param_1 + 8) + 0x14;
    local_30 = *(int *)(*param_1 + 4) + -0x14;
    local_3c = param_2;
    local_2c = param_3;
    iVar1 = FUN_0007481a(4,&local_48,&local_38,auStack_28);
    if ((-1 < iVar1) && (iVar1 = FUN_00034316(auStack_28,param_1[1] + 4,0x10), iVar1 == 0)) {
      return 0;
    }
    pcVar2 = "Response Authenticator invalid!";
  }
  FUN_000337a0(3,pcVar2);
  return 1;
}
