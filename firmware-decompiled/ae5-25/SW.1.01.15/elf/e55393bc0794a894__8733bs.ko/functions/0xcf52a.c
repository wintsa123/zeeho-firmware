// 功能：实现 phydm_get_physts_ofdm_cmn_jgr3：查询、读取或获取所需数据；调用 phydm_pw_2_percent、phydm_rxsc_2_bw，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_get_physts_ofdm_cmn_jgr3
// 地址：0xcf52a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_physts_ofdm_cmn_jgr3(int param_1,int param_2,byte *param_3,int param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  bool bVar10;

  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar9 = -0x78;
    bVar4 = 0;
  }
  else {
    bVar4 = 0;
    cVar8 = '\0';
    iVar9 = -0x78;
    iVar5 = param_2;
    do {
      uVar7 = (uint)bVar4;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar7 & 1) != 0) {
        cVar8 = cVar8 + '\x01';
        cVar1 = *(char *)(param_2 + uVar7 + 1);
        cVar2 = cVar1 + -0x6e;
        iVar6 = (int)(char)param_3[2];
        bVar10 = iVar6 < 0;
        if (bVar10) {
          iVar6 = param_1 + uVar7;
          iVar5 = 0x11e3;
        }
        if (bVar10) {
          *(char *)(iVar6 + iVar5) = cVar1;
        }
        if (iVar9 < cVar2) {
          iVar9 = (int)cVar2;
        }
        *(char *)(uVar7 + param_4 + 0x24) = cVar2;
        uVar3 = phydm_pw_2_percent();
        *(undefined1 *)(uVar7 + param_4 + 3) = uVar3;
        iVar5 = extraout_r1;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(param_1 + 0x90));
    if (cVar8 == '\0') {
      bVar4 = 0;
    }
    else {
      bVar4 = cVar8 - 1U & 3;
    }
  }
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xfc | bVar4;
  *(char *)(param_4 + 0x20) = (char)iVar9;
  uVar3 = phydm_pw_2_percent(iVar9);
  *(undefined1 *)(param_4 + 1) = uVar3;
  *(char *)(param_4 + 0x21) = (char)iVar9;
  *(undefined1 *)(param_4 + 0x32) = *(undefined1 *)(param_2 + 6);
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfd | (*(byte *)(param_2 + 7) >> 7) << 1;
  if (*param_3 < 0xc) {
    bVar4 = *(byte *)(param_2 + 5) & 0xf;
  }
  else {
    bVar4 = *(byte *)(param_2 + 5) >> 4;
  }
  *(byte *)(param_4 + 0x31) = *(byte *)(param_4 + 0x31) & 0xf0 | bVar4;
  bVar4 = phydm_rxsc_2_bw(param_1);
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3 | (bVar4 & 7) << 2;
  *(char *)(param_1 + 0x25d4) = (char)((*(byte *)(param_2 + 7) & 0x3f) >> 5);
  *(char *)(param_1 + 0x25d5) = (char)((*(byte *)(param_2 + 7) & 0x7f) >> 6);
  *(uint *)(param_1 + 0x25bc) = *(int *)(param_1 + 0x25bc) + (uint)(*(byte *)(param_2 + 7) >> 7);
  return;
}
