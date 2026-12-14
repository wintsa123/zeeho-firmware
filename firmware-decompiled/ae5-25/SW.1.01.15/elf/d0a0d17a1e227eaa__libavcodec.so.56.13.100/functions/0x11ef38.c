// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_000306fc、DAT_0002afcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011ef38
// 地址：0x11ef38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0011ef38(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  void *__s;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  if (param_6 == 0) {
    uVar6 = *(uint *)(&DAT_000306fc + param_1);
    uVar10 = (uint)(*(int *)(&DAT_0002afcc + param_1) != 3);
    uVar9 = 0;
  }
  else {
    uVar9 = 0x10;
    uVar6 = (*(int *)(&DAT_000306fc + param_1) + 8) * 2;
    uVar10 = param_6;
  }
  __s = (void *)(param_3 * 0xc0 + param_2);
  param_3 = param_3 + param_5 * 2;
  uVar11 = 0;
  memset(__s,0,0xc0);
  iVar13 = param_1 + param_3 * 4;
  iVar5 = *(int *)(iVar13 + 0x4a5d0);
  do {
    if (0 < iVar5) {
      iVar7 = 0;
      uVar2 = (uVar10 ^ 1) & 1;
      if (param_4 == uVar11) {
        uVar2 = 1;
      }
      puVar8 = (uint *)(&DAT_0004a3cc + param_1 + param_3 * 0x80);
      do {
        puVar8 = puVar8 + 1;
        uVar12 = *puVar8;
        if (uVar10 == 0) {
          uVar12 = uVar12 | 3;
        }
        else if ((uVar12 & 3) == 3) {
          uVar12 = (uVar12 & 0xfffffffc) + uVar11 + 1;
        }
        if ((int)uVar9 < (int)uVar6) {
          uVar3 = uVar9;
          piVar4 = (int *)(&DAT_00030d40 + uVar9 * 0x878 + param_1);
          do {
            puVar1 = (uint *)(piVar4 + 0x8b);
            iVar5 = *piVar4;
            piVar4 = piVar4 + 0x21e;
            if ((*puVar1 & 3) + iVar5 * 4 == uVar12) {
              if (param_6 != 0) {
                uVar3 = uVar3 - 0x10 ^ param_4;
              }
              if (*(int *)(param_1 + 0x4a5e0) != 0) {
                *(uint *)((int)__s + ((param_4 ^ uVar11) + iVar7 * 2 + 0x10) * 4) = uVar3;
              }
              if (uVar2 != 0) {
                *(uint *)((int)__s + iVar7 * 4) = uVar3;
              }
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != uVar6);
        }
        iVar5 = *(int *)(iVar13 + 0x4a5d0);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    if (uVar11 != 0) {
      return;
    }
    uVar11 = 1;
  } while( true );
}
