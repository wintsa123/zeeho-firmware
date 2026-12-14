// 功能：Json::OurReader::decodeNumber，解析整数 token 并写入 Value。
// 名称：decodeNumber
// 地址：0x6e6a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeNumber(Json::OurReader::Token&, Json::Value&) */

undefined4 __thiscall Json::OurReader::decodeNumber(OurReader *this,Token *param_1,Value *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  int extraout_r3;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  undefined8 uVar17;
  Value aVStack_40 [28];

  pbVar11 = *(byte **)(param_1 + 4);
  bVar2 = *pbVar11;
  if (bVar2 == 0x2d) {
    pbVar15 = *(byte **)(param_1 + 8);
    pbVar11 = pbVar11 + 1;
    if (pbVar11 < pbVar15) {
      uVar5 = 0xcccccccc;
      uVar7 = 0xccccccc;
      uVar14 = 8;
      goto LAB_0006e6d2;
    }
    iVar8 = 0;
    iVar10 = 0;
LAB_0006e80e:
    Value::Value(aVStack_40,CONCAT44(iVar10,iVar8));
    Value::operator=(param_2,aVStack_40);
  }
  else {
    pbVar15 = *(byte **)(param_1 + 8);
    if (pbVar11 < pbVar15) {
      uVar5 = 0x99999999;
      uVar7 = 0x19999999;
      uVar14 = 5;
LAB_0006e6d2:
      uVar9 = *pbVar11 - 0x30;
      if ((uVar9 & 0xff) < 10) {
        uVar12 = 0;
        uVar13 = 0;
        do {
          pbVar11 = pbVar11 + 1;
          bVar16 = uVar7 <= uVar13;
          if (uVar13 == uVar7) {
            bVar16 = uVar5 <= uVar12;
          }
          if (bVar16) {
            bVar16 = uVar13 <= uVar7;
            if (uVar7 == uVar13) {
              bVar16 = uVar12 <= uVar5;
            }
            if (uVar9 <= uVar14 && (pbVar11 == pbVar15 && bVar16)) {
              uVar5 = uVar12 >> 0x1e;
              bVar16 = CARRY4(uVar12 * 4,uVar12);
              uVar7 = uVar12 * 5;
              uVar14 = uVar12 * 10;
              uVar12 = uVar14 + uVar9;
              uVar13 = (uVar13 + (uVar13 << 2 | uVar5) + (uint)bVar16) * 2 +
                       (uint)CARRY4(uVar7,uVar7) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar14,uVar9)
              ;
LAB_0006e72e:
              if (bVar2 == 0x2d) {
                uVar17 = __aeabi_uldivmod(uVar12,uVar13,10,0);
                iVar10 = (int)((ulonglong)uVar17 >> 0x20);
                uVar5 = (uint)uVar17;
                __aeabi_uldivmod(uVar12,uVar13,10,0);
                iVar8 = uVar5 * -10 - extraout_r2;
                iVar10 = ((((((-iVar10 - (uint)(uVar5 != 0)) * 4 | -uVar5 >> 0x1e) - iVar10) -
                           (uint)(uVar5 * -4 < uVar5)) * 2 + (uint)CARRY4(uVar5 * -5,uVar5 * -5)) -
                         extraout_r3) - (uint)(uVar5 * -10 < extraout_r2);
                goto LAB_0006e80e;
              }
              if (-1 < (int)uVar13) goto LAB_0006e740;
              Value::Value(aVStack_40,CONCAT44(uVar13,uVar12));
              Value::operator=(param_2,aVStack_40);
              goto LAB_0006e750;
            }
            break;
          }
          uVar1 = uVar12 >> 0x1e;
          bVar16 = CARRY4(uVar12 * 4,uVar12);
          uVar3 = uVar12 * 5;
          uVar4 = uVar12 * 10;
          uVar12 = uVar4 + uVar9;
          uVar13 = ((uVar13 << 2 | uVar1) + uVar13 + bVar16) * 2 + (uint)CARRY4(uVar3,uVar3) +
                   ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar4,uVar9);
          if (pbVar11 == pbVar15) goto LAB_0006e72e;
          uVar9 = *pbVar11 - 0x30;
        } while ((uVar9 & 0xff) < 10);
      }
      uVar6 = decodeDouble(this,param_1,param_2);
      return uVar6;
    }
    uVar12 = 0;
    uVar13 = 0;
LAB_0006e740:
    Value::Value(aVStack_40,CONCAT44(uVar13,uVar12));
    Value::operator=(param_2,aVStack_40);
  }
LAB_0006e750:
  Value::~Value(aVStack_40);
  return 1;
}
