// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LogMsgWithLevel、GetLargeResourceRecord、GetRRDisplayString_rdb，使用字符串 "%2d %s"，并访问全局量 LAB_00154fca，根据条件分支处理。
// 名称：FUN_00154f2c
// 地址：0x154f2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00154f2c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_217c [4];
  undefined1 auStack_2178 [8];
  undefined4 local_2170;
  int local_2158;

  LogMsgWithLevel(0,"%2d %s",param_5,param_6);
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = param_5;
  }
  if ((param_3 == 0 || param_5 == 0) || iVar3 < 0) {
    if (param_3 == 0) {
LAB_00154fca:
      LogMsgWithLevel(0,"ERROR: Premature end of packet data");
      return 0;
    }
  }
  else {
    iVar3 = 0;
    do {
      param_3 = GetLargeResourceRecord(param_1,param_2,param_3,param_4,0,0xc0,auStack_217c);
      uVar1 = local_2170;
      if (param_3 == 0) goto LAB_00154fca;
      uVar2 = GetRRDisplayString_rdb(auStack_2178,local_2158 + 4,param_1 + 0x37);
      iVar4 = iVar3 + 1;
      LogMsgWithLevel(0,"%2d TTL%8d %s",iVar3,uVar1,uVar2);
      iVar3 = iVar4;
    } while (iVar4 < param_5);
  }
  return param_3;
}
