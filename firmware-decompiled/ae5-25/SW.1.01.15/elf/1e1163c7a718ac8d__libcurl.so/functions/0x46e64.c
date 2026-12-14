// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fe60、FUN_00040090，操作全局量 DAT_00075870、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046e64
// 地址：0x46e64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00046e64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_34;
  undefined4 local_30;
  undefined2 local_2c;

  iVar7 = *(int *)(param_1 + 0xc);
  if (param_3 < 1) {
    return 0;
  }
  pcVar5 = (char *)(param_2 + -1);
  pcVar8 = pcVar5 + param_3;
  iVar6 = 0;
  pcVar3 = pcVar5;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == -1) {
      iVar6 = iVar6 + 1;
    }
  } while (pcVar8 != pcVar3);
  iVar6 = iVar6 + param_3;
  if (param_3 == iVar6) {
    iVar1 = param_2;
  }
  else {
    iVar1 = (*DAT_00075870)(iVar6 + 1);
    if (iVar1 == 0) {
      return 0x1b;
    }
    iVar4 = 0;
    do {
      pcVar5 = pcVar5 + 1;
      iVar2 = iVar4 + 1;
      *(char *)(iVar1 + iVar4) = *pcVar5;
      if (*pcVar5 == -1) {
        iVar4 = iVar4 + 2;
      }
      if (*pcVar5 == -1) {
        *(undefined1 *)(iVar1 + iVar2) = 0xff;
        iVar2 = iVar4;
      }
      iVar4 = iVar2;
    } while (pcVar8 != pcVar5);
    *(undefined1 *)(iVar1 + iVar2) = 0;
  }
  iVar4 = 0;
  do {
    local_30 = *(undefined4 *)(iVar7 + 0x108);
    local_2c = 4;
    iVar2 = FUN_0003fe60(&local_30,1,0xffffffff,0xffffffff);
    if (iVar2 + 1U < 2) {
      iVar2 = 0x37;
      break;
    }
    local_34 = 0;
    iVar2 = FUN_00040090(param_1,*(undefined4 *)(iVar7 + 0x108),iVar1 + iVar4,iVar6 - iVar4,
                         &local_34);
    iVar4 = iVar4 + local_34;
  } while (iVar2 == 0 && iVar4 < iVar6);
  if (param_2 != iVar1) {
    (*DAT_00075874)(iVar1);
  }
  return iVar2;
}
