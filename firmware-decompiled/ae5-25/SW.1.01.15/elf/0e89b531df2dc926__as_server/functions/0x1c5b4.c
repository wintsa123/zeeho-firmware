// 功能：功能未能确认；检查条件 param_2 == 2。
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
