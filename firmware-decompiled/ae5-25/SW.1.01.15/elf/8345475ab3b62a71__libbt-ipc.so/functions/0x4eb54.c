// 功能：按分号拆分 vCard 字段：返回第 param_1 个分号分隔段的起始指针和长度。
// 名称：FUN_0004eb54
// 地址：0x4eb54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004eb54(short param_1,char *param_2,uint param_3,undefined4 *param_4,short *param_5)

{
  char *pcVar1;
  char *pcVar2;
  short sVar3;
  char *pcVar4;

  sVar3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (1 < param_3) {
    pcVar2 = param_2;
    do {
      pcVar1 = pcVar2 + 1;
      if (*pcVar2 == ';') {
        sVar3 = sVar3 + 1;
        if (param_1 == sVar3) {
          *param_4 = pcVar1;
        }
        else {
          pcVar4 = (char *)*param_4;
          if (pcVar4 != (char *)0x0 && pcVar4 <= pcVar2) {
            *param_5 = (short)pcVar2 - (short)pcVar4;
            return;
          }
        }
      }
      pcVar2 = pcVar1;
    } while (pcVar1 != param_2 + (param_3 - 1 & 0xffff) + 1);
    pcVar2 = (char *)*param_4;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = param_2 + param_3;
      do {
        pcVar1 = pcVar1 + -1;
        if (*pcVar1 != ';') {
          if (pcVar2 < param_2 + param_3) {
            *param_5 = (short)(param_2 + param_3) - (short)pcVar2;
          }
          return;
        }
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
  }
  return;
}
