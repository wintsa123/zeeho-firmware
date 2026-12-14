// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2、FUN_0003cd9c、FUN_00013c1c，使用字符串 "InitializeLastAPTime ERROR m->SuppressProbes …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00013d60
// 地址：0x13d60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013d60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_2 + 0x60) != 0) {
    iVar5 = DAT_0006414c;
    goto LAB_00013d86;
  }
  bVar1 = *(byte *)(param_2 + 4);
  if ((bVar1 & 0xc) == 0) {
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      iVar5 = DAT_0006414c;
      if (DAT_0006414c < 0) {
        iVar5 = DAT_0006414c + 0x1f;
      }
      iVar5 = iVar5 >> 5;
      goto LAB_00013d86;
    }
    if ((bVar1 & 0x30) == 0) {
      iVar5 = 0;
      goto LAB_00013d86;
    }
  }
  iVar5 = DAT_0006414c;
  if (DAT_0006414c < 0) {
    iVar5 = DAT_0006414c + 0xf;
  }
  iVar5 = iVar5 >> 4;
LAB_00013d86:
  *(int *)(param_2 + 0xbc) = iVar5;
  iVar6 = *(int *)(param_1 + 0x234);
  if (*(char *)(param_2 + 0x86) == '\0') {
    if (((*(char *)(param_2 + 4) == ' ') || (iVar2 = *(int *)(param_1 + 0x2184), iVar2 == 0)) ||
       (iVar2 - iVar6 < 0)) {
      iVar2 = iVar6 - iVar5;
    }
    else {
      iVar2 = (iVar5 / 2 - iVar5) + iVar2;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x2184) == 0) || (*(int *)(param_1 + 0x2184) - iVar6 < 0)) {
      iVar5 = DAT_0006414c;
      if (DAT_0006414c < 0) {
        iVar5 = DAT_0006414c + 0x3f;
      }
      iVar2 = FUN_00030ea2(iVar5 >> 6);
      iVar2 = (iVar5 >> 6) + iVar6 + iVar2;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *(int *)(param_1 + 0x2184) = iVar2;
      iVar5 = *(int *)(param_1 + 0x250);
      if (-1 < iVar2 - iVar5) {
        iVar6 = iVar5;
        if (iVar5 == 0) {
          iVar6 = 1;
        }
        *(int *)(param_1 + 0x2184) = iVar6;
      }
      iVar6 = *(int *)(param_1 + 0x234);
      if (*(int *)(param_1 + 0x2184) - iVar6 < 0) {
        *(int *)(param_1 + 0x2184) = iVar6;
      }
      iVar2 = *(int *)(param_1 + 0x24c);
      if (-1 < *(int *)(param_1 + 0x2184) - iVar2) {
        iVar3 = iVar2;
        if (iVar2 == 0) {
          iVar3 = 1;
        }
        *(int *)(param_1 + 0x2184) = iVar3;
      }
      if (*(int *)(param_1 + 0x2184) - iVar6 < 0) {
        *(int *)(param_1 + 0x2184) = iVar6;
      }
      iVar3 = *(int *)(param_1 + 0x244);
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x2184) - iVar3 < 0)) {
        *(int *)(param_1 + 0x2184) = iVar3;
      }
      iVar4 = *(int *)(param_1 + 0x2184) - iVar6;
      if (DAT_0006414c * 8 < iVar4) {
        FUN_0003cd9c(0,
                     "InitializeLastAPTime ERROR m->SuppressProbes %d m->NextScheduledProbe %d m->NextScheduledQuery %d m->SuppressSending %d %d"
                     ,iVar4,iVar5 - iVar6,iVar2 - iVar6,iVar3,iVar3 - iVar6,param_4);
        iVar6 = *(int *)(param_1 + 0x234);
        iVar5 = DAT_0006414c;
        if (DAT_0006414c < 0) {
          iVar5 = DAT_0006414c + 0x3f;
        }
        iVar2 = FUN_00030ea2(iVar5 >> 6);
        iVar2 = iVar6 + (iVar5 >> 6) + iVar2;
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        *(int *)(param_1 + 0x2184) = iVar2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x2184) - *(int *)(param_2 + 0xbc);
  }
  *(int *)(param_2 + 0xc0) = iVar2;
  if (*(int *)(param_2 + 0x60) != 0) {
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0x234);
  }
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_2 + 200) = 0xffffffff;
  FUN_00013c1c(param_1,param_2);
  return;
}
