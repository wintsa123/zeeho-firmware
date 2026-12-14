// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB_0030974a，根据条件分支处理，包含循环遍历。
// 名称：FUN_003096e0
// 地址：0x3096e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_003096e0(int param_1,byte *param_2,int param_3)

{
  byte *__src;
  uint __c;
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *__n;

  do {
    while( true ) {
      if (param_3 < 1) {
        return 0;
      }
      pbVar1 = *(byte **)(param_1 + 4);
      pbVar2 = *(byte **)(param_1 + 8);
      if (0 < (int)pbVar2 - (int)pbVar1) break;
      if ((pbVar1 == pbVar2) || (__n = (byte *)0x1, __src = pbVar1, pbVar2 == pbVar1)) {
        return 0xbebbb1b7;
      }
LAB_0030974a:
      param_3 = param_3 - (int)__n;
      memcpy(param_2,__src,(size_t)__n);
      *(byte **)(param_1 + 4) = __n + *(int *)(param_1 + 4);
      param_2 = param_2 + (int)__n;
    }
    __src = pbVar1 + 1;
    *(byte **)(param_1 + 4) = __src;
    __n = (byte *)(((int)(uint)*pbVar1 >> 1) + 1);
    if (param_3 < (int)__n) {
      return 0xbebbb1b7;
    }
    pbVar3 = pbVar2 + -(int)__src;
    if (pbVar2 == __src) {
      return 0xbebbb1b7;
    }
    if ((*pbVar1 & 1) == 0) {
      if (pbVar3 < __n) {
        return 0xbebbb1b7;
      }
      goto LAB_0030974a;
    }
    pbVar2 = pbVar3;
    if (0 < (int)pbVar3) {
      pbVar2 = pbVar1 + 2;
    }
    param_3 = param_3 - (int)__n;
    if ((int)pbVar3 < 1) {
      __c = 0;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar2;
      __c = (uint)pbVar1[1];
    }
    memset(param_2,__c,(size_t)__n);
    param_2 = param_2 + (int)__n;
  } while( true );
}
