// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b1384
// 地址：0x1b1384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b1384(uint param_1,char param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;

  if (param_3 != 0) {
    uVar3 = param_3 - 1;
    pcVar2 = (char *)(param_1 + uVar3);
    if (!CARRY4(param_1,uVar3)) {
      if (*(char *)(param_1 + uVar3) == param_2) {
        return pcVar2;
      }
      pcVar4 = pcVar2 + -1;
      if (pcVar4 != (char *)(param_1 - 1)) {
        cVar1 = *pcVar4;
        pcVar2 = pcVar2 + -2;
        while( true ) {
          if (cVar1 == param_2) {
            return pcVar4;
          }
          if (pcVar2 == (char *)(param_1 - 1)) break;
          cVar1 = *pcVar2;
          pcVar4 = pcVar2;
          pcVar2 = pcVar2 + -1;
        }
        return (char *)0x0;
      }
    }
  }
  return (char *)0x0;
}
