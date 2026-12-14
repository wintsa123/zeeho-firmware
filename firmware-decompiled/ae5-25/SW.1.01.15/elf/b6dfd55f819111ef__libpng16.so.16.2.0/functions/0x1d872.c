// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d872
// 地址：0x1d872
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d872(uint *param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;

  bVar5 = *(byte *)((int)param_1 + 9);
  if (7 < bVar5) {
    bVar1 = (byte)param_1[2];
    if ((bVar1 & 2) == 0) {
      uVar6 = *param_1;
      if (bVar1 == 0) {
        if (bVar5 == 8) {
          puVar2 = (undefined1 *)(param_2 + (uVar6 - 1));
          puVar3 = puVar2 + uVar6 * 2;
          for (puVar7 = puVar2; (uint)((int)puVar2 - (int)puVar7) < uVar6; puVar7 = puVar7 + -1) {
            *puVar3 = *puVar7;
            puVar3[-1] = *puVar7;
            puVar3[-2] = *puVar7;
            puVar3 = puVar3 + -3;
          }
        }
        else {
          puVar3 = (undefined1 *)(param_2 + uVar6 * 2 + -1);
          uVar8 = 0;
          puVar7 = puVar3 + uVar6 * 4;
          while( true ) {
            if (uVar8 == uVar6) break;
            uVar8 = uVar8 + 1;
            *puVar7 = *puVar3;
            puVar7[-1] = puVar3[-1];
            puVar7[-2] = *puVar3;
            puVar7[-3] = puVar3[-1];
            puVar7[-4] = *puVar3;
            puVar7[-5] = puVar3[-1];
            puVar3 = puVar3 + -2;
            puVar7 = puVar7 + -6;
          }
        }
      }
      else if (bVar1 == 4) {
        if (bVar5 == 8) {
          puVar3 = (undefined1 *)(param_2 + uVar6 * 2 + -1);
          uVar8 = 0;
          puVar7 = puVar3 + uVar6 * 2;
          while( true ) {
            if (uVar8 == uVar6) break;
            uVar8 = uVar8 + 1;
            *puVar7 = *puVar3;
            puVar7[-1] = puVar3[-1];
            puVar7[-2] = puVar3[-1];
            puVar7[-3] = puVar3[-1];
            puVar3 = puVar3 + -2;
            puVar7 = puVar7 + -4;
          }
        }
        else {
          puVar3 = (undefined1 *)(param_2 + uVar6 * 4 + -1);
          uVar8 = 0;
          puVar7 = puVar3 + uVar6 * 4;
          while( true ) {
            if (uVar8 == uVar6) break;
            uVar8 = uVar8 + 1;
            *puVar7 = *puVar3;
            puVar7[-1] = puVar3[-1];
            puVar7[-2] = puVar3[-2];
            puVar7[-3] = puVar3[-3];
            puVar7[-4] = puVar3[-2];
            puVar7[-5] = puVar3[-3];
            puVar7[-6] = puVar3[-2];
            puVar7[-7] = puVar3[-3];
            puVar3 = puVar3 + -4;
            puVar7 = puVar7 + -8;
          }
        }
      }
      cVar4 = *(char *)((int)param_1 + 10) + '\x02';
      *(char *)((int)param_1 + 10) = cVar4;
      *(byte *)(param_1 + 2) = (byte)param_1[2] | 2;
      bVar5 = *(char *)((int)param_1 + 9) * cVar4;
      *(byte *)((int)param_1 + 0xb) = bVar5;
      if (bVar5 < 8) {
        uVar6 = bVar5 * uVar6 + 7 >> 3;
      }
      else {
        uVar6 = (bVar5 >> 3) * uVar6;
      }
      param_1[1] = uVar6;
    }
  }
  return;
}
