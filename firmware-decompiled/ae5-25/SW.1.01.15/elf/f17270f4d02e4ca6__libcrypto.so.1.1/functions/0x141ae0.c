// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00141660，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00141ae0
// 地址：0x141ae0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00141b68 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00141ae0(undefined8 *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_d4;
  undefined8 extraout_d5;
  undefined8 extraout_d6;
  undefined8 extraout_d7;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;

  puVar3 = param_1;
  uVar4 = param_4;
  while( true ) {
    if (param_3 < 8) {
      uVar1 = *(undefined4 *)puVar3;
      uVar2 = *(undefined4 *)((int)puVar3 + 4);
      *(char *)param_2 = (char)uVar1;
      if (1 < param_3) {
        *(char *)((int)param_2 + 1) = (char)((uint)uVar1 >> 8);
        if (param_3 != 2) {
          *(char *)((int)param_2 + 2) = (char)((uint)uVar1 >> 0x10);
          if (3 < param_3) {
            *(char *)((int)param_2 + 3) = (char)((uint)uVar1 >> 0x18);
            if (param_3 != 4) {
              *(char *)((int)param_2 + 4) = (char)uVar2;
              if (5 < param_3) {
                *(char *)((int)param_2 + 5) = (char)((uint)uVar2 >> 8);
                if (param_3 != 6) {
                  *(char *)((int)param_2 + 6) = (char)((uint)uVar2 >> 0x10);
                }
              }
            }
          }
        }
      }
      return;
    }
    *param_2 = *puVar3;
    param_2 = param_2 + 1;
    param_3 = param_3 - 8;
    if (param_3 == 0) break;
    bVar5 = uVar4 < 8;
    uVar4 = uVar4 - 8;
    puVar3 = puVar3 + 1;
    if (bVar5 || uVar4 == 0) {
      uVar6 = *param_1;
      uVar8 = param_1[1];
      uVar10 = param_1[4];
      uVar7 = param_1[5];
      uVar9 = param_1[6];
      uVar11 = param_1[9];
      uVar12 = param_1[10];
      uVar14 = param_1[0xb];
      uVar16 = param_1[0xc];
      uVar18 = param_1[0xd];
      uVar20 = param_1[0xe];
      uVar13 = param_1[0xf];
      uVar15 = param_1[0x10];
      uVar17 = param_1[0x11];
      uVar19 = param_1[0x12];
      uVar21 = param_1[0x13];
      uVar22 = param_1[0x14];
      uVar23 = param_1[0x15];
      uVar24 = param_1[0x16];
      uVar25 = param_1[0x17];
      uVar26 = param_1[0x18];
      param_1 = (undefined8 *)
                FUN_00141660((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                             (int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20),(int)param_1[2],
                             (int)((ulonglong)param_1[2] >> 0x20),(int)param_1[7],
                             (int)((ulonglong)param_1[7] >> 0x20),(int)param_1[3],
                             (int)((ulonglong)param_1[3] >> 0x20),(int)param_1[8],param_1);
      *param_1 = uVar6;
      param_1[1] = uVar8;
      param_1[2] = extraout_d4;
      param_1[3] = extraout_d6;
      param_1[4] = uVar10;
      param_1[5] = uVar7;
      param_1[6] = uVar9;
      param_1[7] = extraout_d5;
      param_1[8] = extraout_d7;
      param_1[9] = uVar11;
      param_1[10] = uVar12;
      param_1[0xb] = uVar14;
      param_1[0xc] = uVar16;
      param_1[0xd] = uVar18;
      param_1[0xe] = uVar20;
      param_1[0xf] = uVar13;
      param_1[0x10] = uVar15;
      param_1[0x11] = uVar17;
      param_1[0x12] = uVar19;
      param_1[0x13] = uVar21;
      param_1[0x14] = uVar22;
      param_1[0x15] = uVar23;
      param_1[0x16] = uVar24;
      param_1[0x17] = uVar25;
      param_1[0x18] = uVar26;
      puVar3 = param_1;
      uVar4 = param_4;
    }
  }
  return;
}
