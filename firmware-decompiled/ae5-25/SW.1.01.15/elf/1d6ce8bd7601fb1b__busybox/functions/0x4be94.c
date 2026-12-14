// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f97c、FUN_0008b878、FUN_0008603c、FUN_00097514、FUN_000974ee，使用字符串 "PATH"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004be94
// 地址：0x4be94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004be94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;

  pcVar1 = (char *)FUN_0004f97c("PATH");
  if (pcVar1 != (char *)0x0) {
    uVar4 = 0;
    while( true ) {
      pcVar2 = (char *)FUN_0008b878(pcVar1,0x3a);
      FUN_0008603c(uVar4);
      if ((int)pcVar2 - (int)pcVar1 == 0) {
        uVar4 = FUN_00097514(param_1);
      }
      else {
        uVar4 = FUN_000974ee("%.*s/%s",(int)pcVar2 - (int)pcVar1,pcVar1,param_1,param_4);
      }
      iVar3 = FUN_0009ea0c(uVar4,0);
      if (iVar3 == 0) {
        return uVar4;
      }
      if (*pcVar2 == '\0') break;
      pcVar1 = pcVar2 + 1;
    }
    FUN_0008603c(uVar4);
  }
  return 0;
}
