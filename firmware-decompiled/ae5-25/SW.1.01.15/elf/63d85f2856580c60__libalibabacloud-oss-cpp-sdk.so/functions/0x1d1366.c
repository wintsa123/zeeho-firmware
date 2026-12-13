// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_001d1366
// 地址：0x1d1366
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001d1366(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *local_10;

  local_10 = (char *)FUN_001d2d20(param_2,param_4);
  if (*local_10 == '/') {
    *(undefined4 *)(param_1 + 0x34) = 2;
    local_10 = local_10 + 1;
  }
  uVar1 = FUN_001cebba(param_1 + 0xc,local_10);
  iVar2 = FUN_001d2b06(param_1 + 0xc);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_001d1192(param_1,uVar1,param_4);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (*(int *)(param_1 + 0x34) == 0)) {
      pcVar3 = (char *)FUN_001cfbf2(param_1,pcVar3,param_3,param_4);
    }
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}
