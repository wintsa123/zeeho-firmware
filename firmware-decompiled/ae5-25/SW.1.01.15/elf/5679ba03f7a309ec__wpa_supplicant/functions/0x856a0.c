// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、strstr，使用字符串 "WFA-SimpleConfig-Enrollee-1-0"，根据条件分支处理，返回处理结果。
// 名称：FUN_000856a0
// 地址：0x856a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000856a0(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  if ((param_1[1] == 0x1d) &&
     (iVar1 = memcmp((void *)*param_1,"WFA-SimpleConfig-Enrollee-1-0",0x1d), iVar1 == 0)) {
    uVar3 = 0;
    if (((char *)param_1[0x43] != (char *)0x0) &&
       (pcVar2 = strstr((char *)param_1[0x43],"pbc=1"), uVar3 = 0, pcVar2 != (char *)0x0)) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
