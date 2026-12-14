// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、FUN_00099754、FUN_00099860、memcpy，操作全局量 LAB_000999f6、LAB_00099978，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099960
// 地址：0x99960
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099960(int param_1,byte *param_2,int param_3,size_t param_4,int param_5)

{
  byte bVar1;
  uint *__dest;
  byte *pbVar2;
  undefined1 *puVar3;
  uint *puVar4;
  byte *pbVar5;
  size_t sVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;

  if (param_5 == 1) {
    iVar7 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar7 + 0x80) == 1) {
      if (param_3 != 1) {
        uVar8 = 0x27;
LAB_000999f6:
        puVar3 = (undefined1 *)FUN_000941a4(param_1,1);
        *puVar3 = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9c) + 0x5c) == 0) {
          FUN_00099754(param_1);
        }
        else {
          FUN_00099860(param_1,param_2,param_4,0);
        }
        puVar3 = (undefined1 *)FUN_000941a4(param_1,1);
        *puVar3 = uVar8;
        return;
      }
      uVar9 = 0x27;
    }
    else {
      if (*(int *)(iVar7 + 0x80) != 2) {
        if (param_3 != 1) goto LAB_00099978;
        goto LAB_000999a0;
      }
      if (param_3 != 1) {
        uVar8 = 0x22;
        goto LAB_000999f6;
      }
      uVar9 = 0x22;
    }
    if (param_4 == 0) {
      sVar6 = 2;
    }
    else {
      pbVar2 = param_2 + -1;
      iVar7 = 2;
      do {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == uVar9) {
          iVar7 = iVar7 + 1;
        }
      } while (pbVar2 != param_2 + (param_4 - 1));
      sVar6 = iVar7 + param_4;
    }
  }
  else {
    if (param_3 != 1) {
      iVar7 = *(int *)(param_1 + 0x9c);
LAB_00099978:
      if (*(int *)(iVar7 + 0x5c) == 0) {
        FUN_00099754();
        return;
      }
      FUN_00099860(param_1,param_2,param_4,0);
      return;
    }
LAB_000999a0:
    uVar9 = 0x20;
    sVar6 = param_4;
  }
  __dest = (uint *)FUN_000941a4(param_1,sVar6);
  if (__dest != (uint *)0x0) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) {
      if (uVar9 == 0x20) {
        if (0 < (int)param_4) {
          pbVar2 = param_2;
          do {
            pbVar5 = pbVar2 + 1;
            *__dest = (uint)*pbVar2;
            __dest = __dest + 1;
            pbVar2 = pbVar5;
          } while (pbVar5 != param_2 + param_4);
        }
      }
      else {
        puVar4 = __dest + 1;
        *__dest = uVar9;
        if (param_4 != 0) {
          pbVar2 = param_2 + -1;
          do {
            pbVar2 = pbVar2 + 1;
            *puVar4 = (uint)*pbVar2;
            if (*pbVar2 == uVar9) {
              puVar4[1] = uVar9;
              puVar4 = puVar4 + 2;
            }
            else {
              puVar4 = puVar4 + 1;
            }
          } while (param_2 + (param_4 - 1) != pbVar2);
        }
        *puVar4 = uVar9;
      }
    }
    else {
      if (uVar9 == 0x20) {
        memcpy(__dest,param_2,param_4);
        return;
      }
      pbVar2 = (byte *)((int)__dest + 1);
      bVar1 = (byte)uVar9;
      *(byte *)__dest = bVar1;
      if (param_4 != 0) {
        pbVar5 = param_2 + -1;
        do {
          pbVar5 = pbVar5 + 1;
          *pbVar2 = *pbVar5;
          if (*pbVar5 == uVar9) {
            pbVar2[1] = bVar1;
            pbVar2 = pbVar2 + 2;
          }
          else {
            pbVar2 = pbVar2 + 1;
          }
        } while (pbVar5 != param_2 + (param_4 - 1));
      }
      *pbVar2 = bVar1;
    }
  }
  return;
}
