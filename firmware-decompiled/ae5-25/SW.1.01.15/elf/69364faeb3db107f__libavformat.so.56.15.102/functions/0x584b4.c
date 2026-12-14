// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_rb16、snprintf、av_dict_set，使用字符串 "%d/%d"，并访问全局量 LAB_000584f2，根据条件分支处理。
// 名称：FUN_000584b4
// 地址：0x584b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000584b4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char acStack_28 [16];

  avio_rb16(param_2);
  sVar1 = avio_rb16(param_2);
  if (5 < param_3) {
    sVar2 = avio_rb16(param_2);
    if (sVar2 != 0) {
      snprintf(acStack_28,0x10,"%d/%d",(int)sVar1,(int)sVar2);
      goto LAB_000584f2;
    }
  }
  snprintf(acStack_28,0x10,"%d",(int)sVar1);
LAB_000584f2:
  iVar3 = *(int *)(param_1 + 4);
  *(uint *)(iVar3 + 0x4a4) = *(uint *)(iVar3 + 0x4a4) | 1;
  av_dict_set(iVar3 + 0x474,param_4,acStack_28,0);
  return 0;
}
