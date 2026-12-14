// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove，操作全局量 LAB_41dafa10、LAB_41dafa20，根据条件分支处理，包含循环遍历。
// 名称：FUN_41daf970
// 地址：0x41daf970
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41daf970(char *param_1,char *param_2,char *param_3,byte *param_4,char *param_5)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char *__src;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;

  bVar1 = *param_4;
  if ((bVar1 - 1 & 0xff) < 0xfe) {
    sVar2 = strlen(param_5);
    memmove(param_1,param_2,(int)param_3 - (int)param_2);
    param_4 = param_4 + 1;
    if (param_1 < param_1 + ((int)param_3 - (int)param_2)) {
      __src = param_1 + ((int)param_3 - (int)param_2) + -1;
      uVar5 = bVar1 - 1;
      param_2 = param_3 + -1;
      param_3[-1] = *__src;
      if (uVar5 != 0) goto LAB_41dafa10;
      while (param_1 < __src) {
        if ((int)param_2 - (int)__src <= (int)sVar2) {
LAB_41dafa20:
          memmove(param_2,__src,(int)param_1 - (int)__src);
          return param_2;
        }
        pcVar3 = param_5 + sVar2;
        pcVar7 = param_2;
        do {
          pcVar3 = pcVar3 + -1;
          pcVar6 = pcVar7 + (sVar2 - (int)param_3);
          pcVar7 = pcVar7 + -1;
          *pcVar7 = *pcVar3;
        } while (0 < (int)pcVar6);
        uVar5 = (uint)*param_4;
        iVar4 = -sVar2;
        if ((int)sVar2 < 1) {
          iVar4 = -1;
        }
        param_3 = param_2 + iVar4;
        param_2 = param_3;
        if (uVar5 == 0xff) goto LAB_41dafa20;
        if (uVar5 == 0) {
          uVar5 = (uint)param_4[-1];
        }
        else {
          param_4 = param_4 + 1;
        }
        while( true ) {
          __src = __src + -1;
          uVar5 = uVar5 - 1;
          param_2 = param_3 + -1;
          param_3[-1] = *__src;
          if (uVar5 == 0) break;
LAB_41dafa10:
          param_3 = param_2;
          if (__src <= param_1) {
            return param_3;
          }
        }
      }
    }
    else {
      param_2 = param_3;
    }
  }
  return param_2;
}
