// 功能：实现 phydm_get_phy_sts_type0：查询、读取或获取所需数据；调用 phydm_get_cck_rssi、phydm_pw_2_percent、phydm_set_per_path_phy_info，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_phy_sts_type0
// 地址：0xd1a40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_phy_sts_type0(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;

  cVar1 = *(char *)(param_2 + 1);
  iVar6 = (int)(char)(cVar1 + -0x6e);
  bVar2 = *(byte *)(param_2 + 10);
  uVar5 = *(uint *)(param_1 + 0x50);
  if (((uVar5 & 0x800) == 0) && ((uVar5 & 0x2000) != 0)) {
    iVar6 = (int)(char)(cVar1 + -100);
  }
  if (*(char *)(param_3 + 2) < '\0') {
    *(char *)(param_1 + 0x193) = cVar1;
    *(undefined1 *)(param_1 + 0x194) = 0;
    *(undefined1 *)(param_1 + 0x195) = 0;
    *(undefined1 *)(param_1 + 0x196) = 0;
  }
  bVar4 = *(byte *)(param_2 + 0xc);
  if (bVar4 < 0x40) {
    if (bVar4 < 0x15) {
      uVar7 = 100;
    }
    else {
      uVar7 = (undefined1)(((uint)(byte)(0x40 - bVar4) * 9 & 0x3ff) >> 2);
    }
  }
  else {
    uVar7 = 0;
  }
  if (*(char *)(param_1 + 0x81) == '\0') {
    if ((uVar5 & 0x1000) == 0) {
      bVar4 = (*(byte *)(param_2 + 0xe) >> 7) << 3 | *(byte *)(param_2 + 0xd) >> 5;
    }
    else {
      bVar4 = *(byte *)(param_2 + 0xd) >> 5;
    }
    iVar6 = phydm_get_cck_rssi(param_1,bVar4,*(byte *)(param_2 + 0xd) & 0x1f);
  }
  *(undefined1 *)(param_1 + 0x580) = 0;
  *(undefined1 *)(param_1 + 0x581) = 0;
  uVar3 = *(undefined1 *)(param_2 + 6);
  bVar4 = *(byte *)(param_2 + 5);
  *(char *)(param_4 + 0x20) = (char)iVar6;
  *(char *)(param_4 + 0x21) = (char)iVar6;
  *(undefined1 *)(param_4 + 0x32) = uVar3;
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfc;
  *(byte *)(param_4 + 0x31) = *(byte *)(param_4 + 0x31) & 0xf0 | bVar4 & 0xf;
  uVar3 = phydm_pw_2_percent(iVar6);
  *(undefined1 *)(param_4 + 1) = uVar3;
  *(undefined1 *)(param_4 + 2) = uVar7;
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3;
  phydm_set_per_path_phy_info(0,iVar6,0,0,0,bVar2 & 7,param_4);
  return;
}
