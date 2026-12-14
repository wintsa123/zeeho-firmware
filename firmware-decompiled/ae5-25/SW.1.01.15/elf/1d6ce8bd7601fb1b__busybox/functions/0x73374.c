// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009665a、FUN_00080e00、FUN_00073210、FUN_0008603c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073374
// 地址：0x73374
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073374(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_c;

  local_c = param_1;
  pcVar2 = (char *)FUN_0009665a(&local_c,param_2,0xff0d,param_4,param_1);
  pcVar1 = pcVar2;
  while( true ) {
    pcVar3 = pcVar1;
    if (*pcVar3 == '\0') break;
    pcVar1 = pcVar3 + 1;
    if (*pcVar3 == '\n') {
      *pcVar3 = '\0';
    }
  }
  *pcVar3 = '\n';
  FUN_00080e00(1,pcVar2,pcVar3 + (1 - (int)pcVar2));
  if (1 < *(uint *)(DAT_000d9a80 + 0x10)) {
    FUN_00073210(pcVar2);
  }
  FUN_0008603c(pcVar2);
  return;
}
