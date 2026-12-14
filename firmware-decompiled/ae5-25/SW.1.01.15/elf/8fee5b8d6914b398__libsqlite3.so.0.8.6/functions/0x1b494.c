// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、NAN、VectorSignedToFloat，操作全局量 LAB_0001b5a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b494
// 地址：0x1b494
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b494(int param_1,void *param_2,int param_3,int param_4,int param_5,void *param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  if (param_3 < 2) {
    return;
  }
  iVar7 = param_3 >> 1;
  param_3 = param_3 - iVar7;
  pvVar8 = (void *)((int)param_2 + iVar7 * 4);
  FUN_0001b494(param_1,param_2,iVar7,param_4,param_5,param_6);
  FUN_0001b494(param_1,pvVar8,param_3,param_4,param_5,param_6);
  memcpy(param_6,param_2,iVar7 * 4);
  iVar10 = param_4 * 2 + 2;
  iVar9 = param_4 * 2 + 3;
  iVar5 = 0;
  iVar6 = 0;
  if (*(char *)(param_1 + 0x15) != '\0') goto LAB_0001b5a2;
  do {
    iVar3 = *(int *)((int)param_6 + iVar6 * 4) * 0x30 + param_5;
    iVar4 = *(int *)((int)pvVar8 + iVar5 * 4) * 0x30 + param_5;
    dVar13 = (double)*(float *)(iVar3 + iVar10 * 4);
    dVar14 = (double)*(float *)(iVar3 + iVar9 * 4);
    dVar12 = (double)*(float *)(iVar10 * 4 + iVar4);
    dVar11 = (double)*(float *)(iVar4 + iVar9 * 4);
    while( true ) {
      if ((iVar6 == iVar7) ||
         (((iVar5 != param_3 && (in_fpscr = in_fpscr & 0xfffffff, dVar12 <= dVar13)) &&
          ((dVar13 != dVar12 ||
           (uVar1 = in_fpscr | (uint)(dVar11 < dVar14) << 0x1f | (uint)(dVar11 == dVar14) << 0x1e,
           in_fpscr = uVar1 | (uint)(NAN(dVar11) || NAN(dVar14)) << 0x1c,
           bVar2 = (byte)(uVar1 >> 0x18),
           (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))))))) {
        iVar3 = iVar5 * 4;
        iVar4 = iVar5 + iVar6;
        iVar5 = iVar5 + 1;
        *(undefined4 *)((int)param_2 + iVar4 * 4) = *(undefined4 *)((int)pvVar8 + iVar3);
      }
      else {
        iVar3 = iVar6 * 4;
        iVar4 = iVar5 + iVar6;
        iVar6 = iVar6 + 1;
        *(undefined4 *)((int)param_2 + iVar4 * 4) = *(undefined4 *)((int)param_6 + iVar3);
      }
      if (iVar7 <= iVar6 && param_3 <= iVar5) {
        return;
      }
      if (*(char *)(param_1 + 0x15) == '\0') break;
LAB_0001b5a2:
      iVar3 = *(int *)((int)param_6 + iVar6 * 4) * 0x30 + param_5;
      iVar4 = *(int *)((int)pvVar8 + iVar5 * 4) * 0x30 + param_5;
      dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + iVar9 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + iVar10 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + iVar10 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar4 + iVar9 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
    }
  } while( true );
}
