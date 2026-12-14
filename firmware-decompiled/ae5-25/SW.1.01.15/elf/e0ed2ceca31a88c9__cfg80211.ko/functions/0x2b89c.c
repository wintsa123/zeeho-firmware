// 功能：实现 cfg80211_wext_siwrate：处理相关业务逻辑；调用 software_udf、__memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_wext_siwrate
// 地址：0x2b89c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwrate(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint local_94 [28];

  piVar12 = *(int **)(param_1 + 0x1cc);
  iVar11 = *piVar12;
  if (iVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2b994);
    (*pcVar1)();
  }
  if (*(int *)(*(int *)(iVar11 + -0x140) + 0xdc) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    __memzero(local_94,0x6c);
    iVar6 = *param_3;
    if (iVar6 < 0) {
      uVar10 = 0xffffffff;
      uVar9 = 0;
    }
    else if ((char)param_3[1] == '\0') {
      uVar10 = iVar6 / 100000;
      uVar9 = 0;
    }
    else {
      uVar10 = 0xffffffff;
      uVar9 = iVar6 / 100000;
    }
    bVar2 = false;
    puVar8 = local_94;
    iVar6 = 0;
    do {
      iVar13 = *(int *)(*piVar12 + iVar6 * 4 + 0xc4);
      if ((iVar13 != 0) && (iVar14 = *(int *)(iVar13 + 0x10), 0 < iVar14)) {
        iVar4 = 0;
        uVar5 = 0;
        do {
          uVar7 = (uint)*(ushort *)(*(int *)(iVar13 + 4) + iVar4 + 4);
          if (uVar7 == uVar9) {
            bVar2 = true;
            *puVar8 = 1 << (uVar5 & 0xff);
            break;
          }
          if (uVar7 <= uVar10) {
            bVar2 = true;
            *puVar8 = *puVar8 | 1 << (uVar5 & 0xff);
            iVar14 = *(int *)(iVar13 + 0x10);
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while ((int)uVar5 < iVar14);
      }
      iVar6 = iVar6 + 1;
      puVar8 = puVar8 + 9;
    } while (iVar6 != 3);
    if (bVar2) {
      uVar3 = (**(code **)(*(int *)(iVar11 + -0x140) + 0xdc))(iVar11,param_1,0,local_94);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}
