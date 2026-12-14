// 功能：实现 phydm_get_rssi_8814_ofdm：查询、读取或获取所需数据；调用 phydm_db_2_linear、CARRY4、odm_convert_to_db，操作全局量 LAB_000d129c、LAB_000d1224，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_rssi_8814_ofdm
// 地址：0xd11d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_rssi_8814_ofdm(int param_1,undefined1 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;

  bVar7 = *(byte *)(param_1 + 0x189) & 1;
  if ((*(byte *)(param_1 + 0x189) & 1) == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = phydm_db_2_linear(*param_2);
  }
  if ((*(byte *)(param_1 + 0x189) & 2) != 0) {
    bVar7 = bVar7 + 1;
    lVar9 = phydm_db_2_linear(param_2[1]);
    lVar8 = lVar9 + lVar8;
  }
  if ((*(byte *)(param_1 + 0x189) & 4) != 0) {
    bVar7 = bVar7 + 1;
    lVar9 = phydm_db_2_linear(param_2[2]);
    lVar8 = lVar9 + lVar8;
  }
  if ((*(byte *)(param_1 + 0x189) & 8) == 0) {
    uVar6 = (uint)((ulonglong)(lVar8 + 4) >> 0x20);
    uVar1 = lVar8 + 4;
    uVar3 = (uint)(lVar8 + 4) >> 3 | uVar6 * 0x20000000;
    uVar6 = uVar6 >> 3;
    uVar2 = lVar8 + 4;
    if (bVar7 == 3) {
LAB_000d129c:
      uVar4 = (uint)uVar1 & 0xfffffff8;
      uVar5 = uVar4 + uVar3;
      uVar6 = uVar6 * 3 + (uint)CARRY4(uVar3,uVar3) +
              (int)(uVar1 >> 0x20) + (uint)CARRY4(uVar4,uVar3) + (uint)CARRY4(uVar5,uVar3 * 2);
      uVar1 = CONCAT44(uVar6 >> 5,uVar5 + uVar3 * 2 >> 5 | uVar6 * 0x8000000);
      goto LAB_000d1224;
    }
  }
  else {
    bVar7 = bVar7 + 1;
    lVar9 = phydm_db_2_linear(param_2[3]);
    uVar1 = lVar9 + lVar8 + 4;
    uVar4 = (uint)(uVar1 >> 0x20);
    uVar3 = (uint)uVar1 >> 3 | uVar4 * 0x20000000;
    uVar6 = uVar4 >> 3;
    if (bVar7 == 3) goto LAB_000d129c;
    uVar2 = uVar1;
    if (bVar7 == 4) {
      uVar1 = CONCAT44(uVar4 >> 5,(uint)uVar1 >> 5 | uVar4 * 0x8000000);
      goto LAB_000d1224;
    }
  }
  uVar1 = CONCAT44(uVar6,uVar3);
  if (bVar7 == 2) {
    uVar1 = uVar2 >> 4;
  }
LAB_000d1224:
  odm_convert_to_db((int)uVar1,(int)(uVar1 >> 0x20));
  return;
}
