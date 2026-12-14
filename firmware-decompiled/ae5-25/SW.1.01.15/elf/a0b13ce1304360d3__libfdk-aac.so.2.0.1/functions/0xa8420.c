// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8420
// 地址：0xa8420
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8420(void *param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  uint uVar5;
  int *piVar6;
  uint uVar7;

  if (param_4 == 0) {
    memmove(param_1,param_2,param_3 << 2);
    return;
  }
  uVar7 = param_4;
  if (0x1e < (int)param_4) {
    uVar7 = 0x1f;
  }
  if ((int)uVar7 < -0x1f) {
    uVar7 = 0xffffffe1;
  }
  if (0 < param_3) {
    piVar6 = (int *)((int)param_1 + -4);
    puVar3 = param_2;
    do {
      while( true ) {
        puVar4 = puVar3 + 1;
        uVar5 = *puVar3;
        iVar1 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f);
        puVar3 = puVar4;
        if (-1 < (int)param_4) break;
        iVar2 = (int)uVar5 >> (-uVar7 & 0xff);
        if (0x20 - iVar1 <= (int)-uVar7) {
          iVar2 = 0;
        }
        piVar6 = piVar6 + 1;
        *piVar6 = iVar2;
        if (puVar4 == param_2 + param_3) {
          return;
        }
      }
      iVar2 = uVar5 << (uVar7 & 0xff);
      if ((int)uVar7 < iVar1) {
        if (iVar2 < -0x7fffffff) {
          iVar2 = -0x7fffffff;
        }
      }
      else if ((int)uVar5 < 1) {
        iVar2 = -0x7fffffff;
      }
      else {
        iVar2 = 0x7fffffff;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar2;
    } while (puVar4 != param_2 + param_3);
  }
  return;
}
