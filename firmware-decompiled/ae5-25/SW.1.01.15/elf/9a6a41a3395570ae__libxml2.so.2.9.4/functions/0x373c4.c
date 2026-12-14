// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB_00037418、LAB_00037464，根据条件分支处理，包含循环遍历。
// 名称：FUN_000373c4
// 地址：0x373c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000373c4(int *param_1,int *param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;

  if (param_1 != (int *)0x0) {
    iVar3 = param_1[3];
    iVar2 = param_1[4] - iVar3;
    if (-1 < iVar2) {
      if (iVar2 < *param_2) {
        iVar2 = *param_2;
      }
      if (*param_1 == 0) {
        iVar1 = param_1[6];
      }
      else {
        iVar3 = xmlBufContent(*(undefined4 *)(*param_1 + 0x10));
        iVar1 = xmlBufUse(*(undefined4 *)(*param_1 + 0x10));
      }
      if (param_5 == 0) {
        if (param_4 != 0) {
          iVar1 = iVar1 + -1;
        }
      }
      else {
        iVar1 = iVar1 + -2;
      }
      if (iVar2 < iVar1) {
        pbVar5 = (byte *)(iVar3 + iVar2);
        do {
          while (pbVar4 = pbVar5 + 1, *pbVar5 != param_3) {
LAB_00037418:
            iVar2 = iVar2 + 1;
            pbVar5 = pbVar4;
            if (iVar2 == iVar1) goto LAB_00037464;
          }
          if (param_5 != 0) {
            if ((*pbVar4 == param_4) && (pbVar5[2] == param_5)) goto LAB_00037438;
            goto LAB_00037418;
          }
          if ((param_4 == 0) || (*pbVar4 == param_4)) {
LAB_00037438:
            iVar3 = param_1[4];
            iVar1 = param_1[3];
            *param_2 = 0;
            return iVar2 - (iVar3 - iVar1);
          }
          iVar2 = iVar2 + 1;
          pbVar5 = pbVar4;
        } while (iVar2 != iVar1);
      }
      else {
        iVar1 = iVar2;
      }
LAB_00037464:
      *param_2 = iVar1;
      return -1;
    }
  }
  return -1;
}
