// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、msg，使用字符串 "volume"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001c5b4
// 地址：0x1c5b4
// 组件：as_server
// 反编译器：Ghidra 12.2

char * FUN_0001c5b4(undefined4 param_1,int param_2)

{
  if (param_2 == 2) {
    return "volume";
  }
  if (param_2 == 3) {
    return "flush";
  }
  if (param_2 == 1) {
    return "push";
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","getMsgName",0x3b5
               ,"unknow msg(%d/%d)\n",param_2,5);
  return "unknown";
}
