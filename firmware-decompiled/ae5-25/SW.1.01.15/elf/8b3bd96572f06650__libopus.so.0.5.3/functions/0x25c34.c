// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x10000、0x400。
// 名称：FUN_00025c34
// 地址：0x25c34
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00025c34(char *param_1,int *param_2,uint *param_3,short *param_4,int *param_5,char *param_6
                 ,int param_7,int param_8,short param_9,int param_10,int param_11)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *local_4c;
  int local_44;

  *param_2 = 0x7fffffff;
  if (0 < param_11) {
    pbVar8 = (byte *)(param_7 + -1);
    local_44 = 0x7fffffff;
    local_4c = (byte *)(param_8 + -1);
    pbVar10 = pbVar8;
    while( true ) {
      pbVar1 = pbVar10 + 1;
      bVar2 = *pbVar1;
      uVar11 = (uint)bVar2 - param_10;
      sVar3 = param_4[1] + param_6[1] * -0x80;
      sVar4 = param_4[2] + param_6[2] * -0x80;
      sVar5 = param_4[4] + param_6[4] * -0x80;
      sVar6 = *param_4 + *param_6 * -0x80;
      sVar7 = param_4[3] + param_6[3] * -0x80;
      local_4c = local_4c + 1;
      iVar9 = (int)((uint6)((int6)(int)((ulonglong)((longlong)param_5[0x18] * (longlong)sVar5) >>
                                       0x10) * (int6)sVar5 +
                           (int6)(int)((uint6)((int6)(int)((uint6)((int6)param_5[0x12] * (int6)sVar7
                                                                  + (int6)((int)((ulonglong)
                                                                                 ((longlong)
                                                                                  param_5[0x13] *
                                                                                 (longlong)sVar5) >>
                                                                                0x10) << 1) *
                                                                    0x10000) >> 0x10) * (int6)sVar7
                                              + (int6)(int)((uint6)((int6)(int)((uint6)((int6)
                                                  param_5[0xc] * (int6)sVar4 +
                                                  (int6)((int)((uint6)((int6)param_5[0xe] *
                                                                       (int6)sVar5 +
                                                                      (int6)(int)((ulonglong)
                                                                                  ((longlong)
                                                                                   param_5[0xd] *
                                                                                  (longlong)sVar7)
                                                                                 >> 0x10) * 0x10000)
                                                              >> 0x10) << 1) * 0x10000) >> 0x10) *
                                                  (int6)sVar4 +
                                                  (int6)(int)((uint6)((int6)(int)((uint6)((int6)
                                                  param_5[6] * (int6)sVar3 +
                                                  (int6)((int)((uint6)((int6)param_5[9] *
                                                                       (int6)sVar5 +
                                                                      (int6)(int)((uint6)((int6)
                                                  param_5[8] * (int6)sVar7 +
                                                  (int6)(int)((ulonglong)
                                                              ((longlong)param_5[7] *
                                                              (longlong)sVar4) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) << 1) * 0x10000) >>
                                                  0x10) * (int6)sVar3 +
                                                  (int6)(int)((uint6)((int6)(int)((uint6)((int6)*
                                                  param_5 * (int6)sVar6 +
                                                  (int6)((int)((uint6)((int6)param_5[4] *
                                                                       (int6)sVar5 +
                                                                      (int6)(int)((uint6)((int6)
                                                  param_5[3] * (int6)sVar7 +
                                                  (int6)(int)((uint6)((int6)param_5[2] * (int6)sVar4
                                                                     + (int6)(int)((ulonglong)
                                                                                   ((longlong)
                                                                                    param_5[1] *
                                                                                   (longlong)sVar3)
                                                                                  >> 0x10) * 0x10000
                                                                     ) >> 0x10) * 0x10000) >> 0x10)
                                                  * 0x10000) >> 0x10) << 1) * 0x10000) >> 0x10) *
                                                  (int6)sVar6 +
                                                  (int6)(int)((int)param_9 *
                                                              (int)(short)(ushort)*local_4c +
                                                             (uVar11 & ~((int)uVar11 >> 0x1f)) *
                                                             0x400) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                           0x10000) >> 0x10);
      if (iVar9 < local_44) {
        *param_2 = iVar9;
        *param_1 = (char)pbVar10 - (char)pbVar8;
        *param_3 = (uint)bVar2;
      }
      if (pbVar8 + param_11 == pbVar1) break;
      local_44 = *param_2;
      pbVar10 = pbVar1;
      param_6 = param_6 + 5;
    }
  }
  return;
}
