// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 warn_slowpath_null、kzfree、memcpy，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028798
// 地址：0x28798
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00028798(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  iVar10 = *(int *)(param_2 + 0x1cc);
  if (*(char *)(iVar10 + 0x56) == '\0') {
    if (param_3[8] == 0) {
      if (*(int *)param_3[2] == 1) {
        uVar11 = 2;
      }
      else {
        uVar11 = 4;
      }
      iVar3 = param_1[*(int *)param_3[2] + 0x81];
      iVar12 = *(int *)(iVar3 + 0x10);
      if (0 < iVar12) {
        uVar5 = 0;
        uVar8 = 0;
        iVar9 = 0;
        do {
          uVar2 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          puVar1 = (uint *)(*(int *)(iVar3 + 4) + iVar9);
          iVar9 = iVar9 + 0xc;
          if ((uVar11 & *puVar1) != 0) {
            uVar5 = uVar5 | 1 << uVar2;
            param_3[8] = uVar5;
            iVar12 = *(int *)(iVar3 + 0x10);
          }
        } while ((int)uVar8 < iVar12);
      }
    }
    if ((param_4 != 0) && (*(int *)(param_4 + 0x84) < 0)) {
      warn_slowpath_null("net/wireless/ibss.c",0x76);
      return -0x16;
    }
    if (*(int *)(iVar10 + 0x60) != 0) {
      warn_slowpath_null("net/wireless/ibss.c",0x79);
      kzfree(*(undefined4 *)(iVar10 + 0x60));
    }
    *(int *)(iVar10 + 0x60) = param_4;
    *(undefined1 *)(iVar10 + 0xb0) = *(undefined1 *)(param_3 + 9);
    *(undefined1 *)(iVar10 + 0xb1) = *(undefined1 *)((int)param_3 + 0x27);
    uVar4 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    *(undefined4 *)(iVar10 + 0xa0) = param_3[2];
    *(undefined4 *)(iVar10 + 0xa4) = uVar4;
    *(undefined4 *)(iVar10 + 0xa8) = uVar6;
    *(undefined4 *)(iVar10 + 0xac) = uVar7;
    uVar4 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    *(undefined4 *)(iVar10 + 0xd8) = param_3[2];
    *(undefined4 *)(iVar10 + 0xdc) = uVar4;
    *(undefined4 *)(iVar10 + 0xe0) = uVar6;
    *(undefined4 *)(iVar10 + 0xe4) = uVar7;
    iVar3 = (**(code **)(*param_1 + 0xb4))(param_1 + 0x50,param_2,param_3);
    if (iVar3 == 0) {
      memcpy((void *)(iVar10 + 0x36),(void *)*param_3,(uint)*(byte *)(param_3 + 7));
      *(undefined1 *)(iVar10 + 0x56) = *(undefined1 *)(param_3 + 7);
      return 0;
    }
    *(undefined4 *)(iVar10 + 0x60) = 0;
  }
  else {
    iVar3 = -0x72;
  }
  return iVar3;
}
