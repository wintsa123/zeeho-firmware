// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007df2a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007def4
// 地址：0x7def4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007def4(int param_1,char *param_2,char *param_3,int param_4,byte param_5,byte param_6,
                 char param_7,char param_8)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = (uint)param_5;
  uVar7 = (uint)param_6;
  if (param_1 == 1) {
    if (param_4 == 0) {
      cVar3 = *param_2;
      cVar2 = param_7;
      if ((param_7 <= cVar3) && (cVar2 = cVar3, param_8 <= cVar3)) {
        cVar2 = param_8;
      }
      *param_2 = cVar2;
      if (1 < uVar8) {
        pcVar4 = param_2 + 1;
        do {
          pcVar5 = pcVar4 + 1;
          cVar3 = cVar2 + *pcVar4;
          cVar2 = param_7;
          if ((param_7 <= cVar3) && (cVar2 = cVar3, param_8 <= cVar3)) {
            cVar2 = param_8;
          }
          *pcVar4 = cVar2;
          pcVar4 = pcVar5;
        } while (param_2 + uVar8 != pcVar5);
joined_r0x0007df7c:
        if (uVar7 != 2) {
          return;
        }
        iVar6 = (int)(short)(ushort)param_6 * (int)(short)(ushort)param_5 + -1;
        goto LAB_0007df2a;
      }
    }
    else if (uVar8 != 0) {
      pcVar4 = param_2;
      do {
        pcVar5 = pcVar4 + 1;
        cVar2 = *param_3 + *pcVar4;
        cVar3 = param_7;
        if ((param_7 <= cVar2) && (cVar3 = cVar2, param_8 <= cVar2)) {
          cVar3 = param_8;
        }
        param_3 = param_3 + uVar7;
        *pcVar4 = cVar3;
        pcVar4 = pcVar5;
      } while (param_2 + uVar8 != pcVar5);
      goto joined_r0x0007df7c;
    }
  }
  else if (uVar8 != 0) {
    pcVar4 = param_2;
    do {
      pcVar5 = pcVar4 + 1;
      *pcVar4 = '\0';
      pcVar4 = pcVar5;
    } while (param_2 + uVar8 != pcVar5);
    goto joined_r0x0007df7c;
  }
  if (uVar7 != 2) {
    return;
  }
  iVar6 = (int)(short)(ushort)param_6 * (int)(short)(ushort)param_5 + -1;
  if (iVar6 < 1) {
    return;
  }
LAB_0007df2a:
  pcVar4 = param_2 + iVar6 + 1;
  do {
    iVar1 = iVar6 >> 1;
    iVar6 = iVar6 + -1;
    pcVar4 = pcVar4 + -1;
    *pcVar4 = param_2[iVar1];
  } while (iVar6 != 0);
  return;
}
