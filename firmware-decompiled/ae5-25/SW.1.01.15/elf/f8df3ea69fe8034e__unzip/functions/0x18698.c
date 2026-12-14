// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a2f0、malloc、memcpy、FUN_00016098、free，操作全局量 LAB_00018718、LAB_0001873a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018698
// 地址：0x18698
// 组件：unzip
// 反编译器：Ghidra 12.2

void * FUN_00018698(int param_1,int param_2,uint *param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  uint __n;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  uVar2 = FUN_0001a2f0(param_1 + 4);
  uVar2 = uVar2 & 7;
  if (uVar2 == 0) {
    __n = param_2 - 0xcU;
  }
  else {
    __n = FUN_0001a2f0(param_1 + 6);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = __n;
  }
  uVar4 = __n;
  if (__n < param_5) {
    uVar4 = param_5;
  }
  __dest = malloc(uVar4);
  if (__dest != (void *)0x0) {
    if (param_4 != (void *)0x0 && __n < param_5) {
      memcpy(__dest,param_4,param_5);
    }
    if (uVar2 == 1) {
      pbVar5 = (byte *)(param_1 + 0xc);
      if (__n != 0) {
        uVar4 = 0;
        iVar7 = __n + 1 + (int)__dest;
        iVar3 = (int)__dest + 1;
        uVar2 = 0;
LAB_00018718:
        pbVar6 = pbVar5;
        if (uVar2 == 0) goto LAB_0001873a;
        do {
          uVar2 = uVar2 - 1;
          iVar1 = iVar3;
          while( true ) {
            if ((uVar4 & 1) != 0) {
              pbVar5 = pbVar6 + 1;
              iVar3 = iVar1 + 1;
              uVar4 = (uint)*pbVar6 << (uVar2 & 0xff) | uVar4 >> 1;
              *(char *)(iVar1 + -1) = (char)uVar4;
              uVar4 = uVar4 >> 8;
              if (iVar3 == iVar7) {
                return __dest;
              }
              goto LAB_00018718;
            }
            *(undefined1 *)(iVar1 + -1) = 0;
            iVar3 = iVar1 + 1;
            uVar4 = uVar4 >> 1;
            if (iVar3 == iVar7) {
              return __dest;
            }
            if (uVar2 != 0) break;
LAB_0001873a:
            uVar2 = 7;
            uVar4 = uVar4 | *pbVar6;
            iVar1 = iVar3;
            pbVar6 = pbVar6 + 1;
          }
        } while( true );
      }
    }
    else {
      if (uVar2 == 2) {
        FUN_00016098(__dest,__n,param_1 + 0xc,param_2 - 0xcU);
        return __dest;
      }
      if (uVar2 == 0) {
        memcpy(__dest,(void *)(param_1 + 0xc),__n);
        return __dest;
      }
      free(__dest);
      __dest = (void *)0x0;
    }
  }
  return __dest;
}
