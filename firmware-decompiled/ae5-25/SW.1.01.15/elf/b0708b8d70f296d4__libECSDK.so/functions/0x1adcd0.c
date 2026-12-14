// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9198，使用字符串 "The requested document is not old enough "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001adcd0
// 地址：0x1adcd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001adcd0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_2 == 0) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x7f8);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x7f4) == 2) {
    if (param_2 < iVar2) {
      return 1;
    }
    pcVar1 = "The requested document is not old enough\n";
  }
  else {
    if (iVar2 < param_2) {
      return 1;
    }
    pcVar1 = "The requested document is not new enough\n";
  }
  FUN_001a9198(param_1,pcVar1);
  *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) | 1;
  return 0;
}
