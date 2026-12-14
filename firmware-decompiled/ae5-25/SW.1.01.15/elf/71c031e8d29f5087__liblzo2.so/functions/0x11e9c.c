// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e9c
// 地址：0x11e9c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

char * FUN_00011e9c(char *param_1,char *param_2,uint param_3)

{
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  size_t __n;

  if (0x1ff < param_3) {
    uVar5 = 7;
    do {
      for (; __n = 0x100 << (uVar5 & 0xff), __n <= param_3; param_3 = param_3 - __n) {
        *param_1 = '\0';
        param_1[1] = (char)uVar5 + -8;
        memcpy(param_1 + 2,param_2,__n);
        param_2 = param_2 + __n;
        param_1 = param_1 + 2 + __n;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (0x117 < param_3) {
    pcVar3 = param_1 + 2;
    pcVar2 = param_2;
    do {
      pcVar3[-2] = '\0';
      pcVar3[-1] = -8;
      param_2 = pcVar2 + 0x118;
      pvVar1 = memcpy(pcVar3,pcVar2,0x118);
      param_3 = param_3 - 0x118;
      param_1 = (char *)((int)pvVar1 + 0x118);
      pcVar3 = (char *)((int)pvVar1 + 0x11a);
      pcVar2 = param_2;
    } while (0x117 < param_3);
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      pcVar2 = param_1;
      pcVar3 = param_2;
      do {
        pcVar4 = pcVar3 + 1;
        pcVar2 = pcVar2 + 1;
        *pcVar2 = *pcVar3;
        pcVar3 = pcVar4;
      } while (pcVar4 != param_2 + param_3);
      return param_1 + param_3 + 1;
    }
  }
  else {
    *param_1 = '\0';
    pcVar2 = param_1 + 1;
    *pcVar2 = (char)param_3 + -0x20;
    pcVar3 = param_2;
    do {
      pcVar4 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *pcVar3;
      pcVar3 = pcVar4;
    } while (pcVar4 != param_2 + param_3);
    param_1 = param_1 + param_3 + 2;
  }
  return param_1;
}
