// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0f70、FUN_001a9238、FUN_001ad830、FUN_00195738、strlen，使用字符串 "Invalid TIMEVALUE"，并访问全局量 DAT_003182ec，根据条件分支处理。
// 名称：FUN_001a6934
// 地址：0x1a6934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a6934(int *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_9c [2];
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  int local_7c;
  char acStack_68 [84];

  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0x7f4) != 0) {
    local_9c[0] = param_2;
    iVar1 = FUN_001b0f70(*(undefined4 *)(iVar3 + 0x7f8),&local_94);
    if (iVar1 != 0) {
      FUN_001a9238(iVar3,"Invalid TIMEVALUE");
      return iVar1;
    }
    iVar3 = *(int *)(iVar3 + 0x7f4);
    if (iVar3 == 2) {
      pcVar4 = "If-Unmodified-Since";
    }
    else if (iVar3 == 3) {
      pcVar4 = "Last-Modified";
    }
    else {
      if (iVar3 != 1) {
        return 0x2b;
      }
      pcVar4 = "If-Modified-Since";
    }
    iVar3 = FUN_001ad830(param_1,pcVar4);
    if (iVar3 == 0) {
      if (local_7c == 0) {
        local_7c = 6;
      }
      else {
        local_7c = local_7c + -1;
      }
      FUN_00195738(acStack_68,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar4,
                   *(undefined4 *)(&DAT_003182ec + local_7c * 4),local_88,
                   *(undefined4 *)(&DAT_00318324 + local_84 * 4),local_80 + 0x76c,local_8c,uStack_90
                   ,local_94);
      sVar2 = strlen(acStack_68);
      iVar3 = FUN_001a6304(local_9c,acStack_68,sVar2);
      return iVar3;
    }
  }
  return 0;
}
