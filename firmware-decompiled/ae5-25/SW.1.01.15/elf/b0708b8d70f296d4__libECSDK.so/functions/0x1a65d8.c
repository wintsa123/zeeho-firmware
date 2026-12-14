// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_001a6304、strchr、FUN_001a9198、FUN_001a63d4，使用字符串 "Content-Length: %lld\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a65d8
// 地址：0x1a65d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a65d8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  char *pcVar4;

  if ((*(ushort *)(param_3 + 0xa6c) & 0x840) == 0) {
    pcVar4 = "Content-Length: %lld\r\n";
  }
  else {
    pcVar4 = "Content-Length: 0\r\n\r\n";
  }
  pcVar4 = pcVar4 + 0x14;
  do {
    if (param_1 == (undefined4 *)0x0) {
      sVar3 = strlen(pcVar4);
      FUN_001a6304(param_2,pcVar4,sVar3);
      return;
    }
    __s = (char *)*param_1;
    pcVar1 = strchr(__s,0x3a);
    if ((pcVar1 == (char *)0x0) || (pcVar1[1] != ' ')) {
      FUN_001a9198(param_3,"Malformatted trailing header ! Skipping trailer.");
    }
    else {
      iVar2 = FUN_001a63d4(param_2,"%s%s",__s,pcVar4);
      if (iVar2 != 0) {
        return;
      }
    }
    param_1 = (undefined4 *)param_1[1];
  } while( true );
}
