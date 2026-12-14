// 功能：实现 phydm_get_physts_6_jgr3：查询、读取或获取所需数据；调用 phydm_pw_2_percent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_get_physts_6_jgr3
// 地址：0xcf406
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_physts_6_jgr3(int param_1,int param_2,byte *param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  char local_2c [8];

  local_2c[0] = (*(byte *)(param_2 + 0xb) >> 3) +
                (char)(((*(byte *)(param_2 + 3) & 0x3f) >> 3) << 5);
  bVar2 = *(byte *)(param_1 + 0x90);
  if (bVar2 == 0) {
    iVar8 = -0x78;
    bVar6 = 0;
  }
  else {
    bVar5 = 0;
    iVar8 = -0x78;
    bVar6 = 0;
    do {
      uVar4 = (uint)bVar5;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar4 & 1) != 0) {
        bVar6 = bVar6 + 1;
        if (bVar2 < bVar6) break;
        if ((char)param_3[2] < '\0') {
          *(char *)(param_1 + uVar4 + 0x11e3) = local_2c[uVar4] + 'n';
        }
        iVar7 = (int)local_2c[uVar4];
        *(char *)(uVar4 + param_4 + 0x24) = local_2c[uVar4];
        uVar1 = phydm_pw_2_percent(iVar7);
        *(undefined1 *)(uVar4 + param_4 + 3) = uVar1;
        if (iVar8 < iVar7) {
          iVar8 = iVar7;
        }
      }
      bVar2 = *(byte *)(param_1 + 0x90);
      bVar5 = bVar5 + 1;
    } while (bVar5 < bVar2);
  }
  bVar2 = *(byte *)(param_2 + 0x13) >> 2;
  if (*param_3 < 2) {
    bVar2 = bVar2 - 0xc;
  }
  else {
    bVar2 = bVar2 - 10;
  }
  *(byte *)(param_4 + 0x36) = bVar2;
  if (bVar2 < 0x22) {
    cVar3 = bVar2 * '\x03';
  }
  else {
    cVar3 = 'd';
  }
  *(char *)(param_4 + 2) = cVar3;
  *(undefined1 *)(param_1 + 0x25d4) = 0;
  *(undefined1 *)(param_1 + 0x25d5) = 0;
  if (bVar6 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = bVar6 - 1 & 3;
  }
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xfc | bVar2;
  *(undefined1 *)(param_4 + 0x32) = 0;
  *(char *)(param_4 + 0x20) = (char)iVar8;
  *(char *)(param_4 + 0x21) = (char)iVar8;
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfc;
  uVar1 = phydm_pw_2_percent(iVar8);
  *(undefined1 *)(param_4 + 1) = uVar1;
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3;
  return;
}
