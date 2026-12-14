// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _rtw_memcpy、wpa_printf、qos，使用字符串 "pos - aad = %u, qos(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065f3a
// 地址：0x65f3a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00065f3a(int param_1,ushort *param_2,undefined1 *param_3,undefined1 *param_4,int *param_5,
                 int param_6)

{
  byte bVar1;
  ushort uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined1 *puVar10;

  uVar4 = (uint)*param_2;
  uVar6 = (uint)((uVar4 & 0x300) == 0x300);
  if ((uVar4 & 0xc) == 8) {
    bVar9 = (*param_2 & 0x80) != 0;
    uVar8 = uVar4 & 0xffffff8f;
    if (bVar9) {
      uVar8 = uVar4 & 0x7f8f;
    }
    uVar4 = uVar8;
    uVar8 = (uint)bVar9;
  }
  else {
    uVar8 = 0;
  }
  uVar4 = uVar4 & 0xc7ff;
  param_4[1] = (char)(uVar4 >> 8);
  *param_4 = (char)uVar4;
  puVar10 = param_4;
  _rtw_memcpy(param_4 + 2,param_2 + 2,0x12,uVar4 >> 8,param_4);
  uVar2 = param_2[0xb];
  param_4[0x15] = 0;
  param_4[0x14] = (byte)uVar2 & 0xf;
  puVar5 = param_4 + 0x16;
  wpa_printf(3,"pos - aad = %u, qos(%d)\n",0x16,uVar8);
  _rtw_memcpy(puVar5,param_2 + 0xc,(uVar8 + uVar6 * 3) * 2);
  iVar7 = uVar6 * 6;
  puVar3 = puVar5 + iVar7;
  if (uVar8 != 0) {
    bVar1 = puVar5[iVar7];
    puVar5[iVar7] = bVar1 & 0x8f;
    if (*(char *)(param_1 + 0x2f65) != '\x01') {
      puVar5[iVar7] = bVar1 & 0xf;
    }
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  }
  wpa_printf(3,"pos - aad = %u\n",(int)puVar3 - (int)param_4);
  *param_5 = (int)puVar3 - (int)param_4;
  _rtw_memcpy(param_6,param_2 + 5,6,param_5,puVar10);
  *(undefined1 *)(param_6 + 6) = param_3[7];
  *(undefined1 *)(param_6 + 7) = param_3[6];
  *(undefined1 *)(param_6 + 8) = param_3[5];
  *(undefined1 *)(param_6 + 9) = param_3[4];
  *(undefined1 *)(param_6 + 10) = param_3[1];
  *(undefined1 *)(param_6 + 0xb) = *param_3;
  return;
}
