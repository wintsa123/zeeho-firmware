// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memset，操作全局量 UNK_000b19f0、DAT_000b19f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099754
// 地址：0x99754
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099754(int param_1,int param_2,size_t param_3,int param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  void *__s;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  size_t __n;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  byte abStack_2c [8];

  if ((int)param_3 < param_4) {
    __n = param_4 - param_3;
    __s = (void *)FUN_000941a4(param_1,__n);
    if (__s == (void *)0x0) {
      return;
    }
    memset(__s,0x20,__n);
  }
  else {
    __n = 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x9c) + 0x80);
  if (iVar5 == 1) {
    uVar9 = 0x27;
  }
  else if (iVar5 == 2) {
    uVar9 = 0x22;
  }
  else {
    uVar9 = 0x20;
  }
  if ((int)__n < (int)param_3) {
    puVar10 = (uint *)(param_2 + __n * 4);
    do {
      uVar7 = *puVar10;
      if (uVar7 < 0x80) {
        if (uVar9 == 0x20 || uVar9 != uVar7) {
          puVar2 = (undefined1 *)FUN_000941a4(param_1,1);
          if (puVar2 == (undefined1 *)0x0) {
            return;
          }
        }
        else {
          puVar4 = (undefined1 *)FUN_000941a4(param_1,2);
          if (puVar4 == (undefined1 *)0x0) {
            return;
          }
          puVar2 = puVar4 + 1;
          *puVar4 = (char)uVar7;
        }
        *puVar2 = (char)uVar7;
      }
      else {
        pbVar11 = abStack_2c + 2;
        iVar5 = 1;
        pbVar6 = pbVar11;
        while( true ) {
          bVar1 = (byte)uVar7;
          uVar7 = uVar7 >> 6;
          pbVar6[-1] = bVar1 & 0x3f | 0x80;
          if ((uVar7 < 0x3f) && (((byte)(&UNK_000b19f0)[iVar5] & uVar7) == 0)) break;
          iVar5 = iVar5 + 1;
          pbVar6 = pbVar6 + -1;
        }
        pbVar6[-2] = (&DAT_000b19f8)[iVar5] | (byte)uVar7;
        iVar5 = FUN_000941a4(param_1);
        if (iVar5 == 0) {
          return;
        }
        if (pbVar6 + -2 < pbVar11) {
          pbVar3 = (byte *)(iVar5 + -1);
          pbVar6 = pbVar6 + -2;
          do {
            pbVar8 = pbVar6 + 1;
            pbVar3 = pbVar3 + 1;
            *pbVar3 = *pbVar6;
            pbVar6 = pbVar8;
          } while (pbVar8 != pbVar11);
        }
      }
      __n = __n + 1;
      puVar10 = puVar10 + 1;
    } while (param_3 != __n);
  }
  return;
}
