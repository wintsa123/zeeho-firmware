// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000190ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018ff4
// 地址：0x18ff4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00018ff4(undefined4 param_1,undefined4 *param_2,byte *param_3,undefined4 *param_4,
                 byte *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;

  pbVar5 = (byte *)*param_2;
joined_r0x00018ffe:
  if (pbVar5 != param_3) {
    do {
      bVar1 = *pbVar5;
      uVar3 = (uint)bVar1;
      bVar2 = pbVar5[1];
      uVar6 = (uint)bVar2;
      if (uVar3 < 8) {
        if ((uVar3 == 0) && (-1 < (int)(uVar6 << 0x18))) {
          pbVar7 = (byte *)*param_4;
          if (pbVar7 == param_5) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2;
        }
        else {
          pbVar7 = (byte *)*param_4;
          if ((int)param_5 - (int)pbVar7 < 2) break;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar1 << 2 | bVar2 >> 6 | 0xc0;
          pbVar7 = (byte *)*param_4;
          *param_4 = pbVar7 + 1;
          *pbVar7 = bVar2 & 0x3f | 0x80;
        }
      }
      else {
        if ((uVar3 + 0x28 & 0xff) < 4) goto code_r0x0001902e;
        pbVar7 = (byte *)*param_4;
        if ((int)param_5 - (int)pbVar7 < 3) break;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar1 >> 4 | 0xe0;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = (byte)((uVar3 & 0xf) << 2) | bVar2 >> 6 | 0x80;
        pbVar7 = (byte *)*param_4;
        *param_4 = pbVar7 + 1;
        *pbVar7 = bVar2 & 0x3f | 0x80;
      }
      pbVar5 = pbVar5 + 2;
      if (param_3 == pbVar5) break;
    } while( true );
  }
LAB_000190ba:
  *param_2 = pbVar5;
  return;
code_r0x0001902e:
  pbVar7 = (byte *)*param_4;
  if ((int)param_5 - (int)pbVar7 < 4) goto LAB_000190ba;
  *param_4 = pbVar7 + 1;
  iVar4 = ((uVar3 & 3) << 2 | (uint)(bVar2 >> 6)) + 1;
  *pbVar7 = (byte)(iVar4 >> 2) | 0xf0;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (byte)((uVar6 & 0x3f) >> 2) | (char)iVar4 * '\x10' & 0x30U | 0x80;
  bVar1 = pbVar5[2];
  bVar2 = pbVar5[3];
  pbVar5 = pbVar5 + 4;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = (bVar1 & 3) << 2 | (byte)((uVar6 & 3) << 4) | bVar2 >> 6 | 0x80;
  pbVar7 = (byte *)*param_4;
  *param_4 = pbVar7 + 1;
  *pbVar7 = bVar2 & 0x3f | 0x80;
  goto joined_r0x00018ffe;
}
