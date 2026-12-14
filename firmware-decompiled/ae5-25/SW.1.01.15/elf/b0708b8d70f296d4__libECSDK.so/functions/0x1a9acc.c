// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b33b0、strtoul、__errno_location、strerror、FUN_001a9198，使用字符串 "Invalid zoneid: %s; %s "，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a9acc
// 地址：0x1a9acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9acc(undefined4 param_1,undefined4 *param_2,ulong *param_3)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *local_18;
  char *local_14;

  iVar2 = FUN_001b33b0(param_1,10,&local_18,0);
  if ((iVar2 == 0) && (local_18 != (char *)0x0)) {
    uVar3 = strtoul(local_18,&local_14,10);
    if ((*local_14 == '\0' && uVar3 != 0xffffffff) || (uVar3 = if_nametoindex(local_18), uVar3 != 0)
       ) {
      *param_3 = uVar3;
    }
    else {
      piVar4 = __errno_location();
      pcVar1 = local_18;
      uVar6 = *param_2;
      pcVar5 = strerror(*piVar4);
      FUN_001a9198(uVar6,"Invalid zoneid: %s; %s\n",pcVar1,pcVar5);
    }
    (*DAT_003624e0)(local_18);
  }
  return;
}
