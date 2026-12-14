// 功能：从字段数据中提取指定位宽的整数：处理跨字节位偏移与掩码，n>32 时打印告警并按 32 位处理。
// 名称：hid_field_extract
// 地址：0xc060550c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hid_field_extract(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uStack_18;

  if (param_4 < 0x21) {
    iVar6 = 8 - (param_3 & 7);
    if (param_4 == 0x20) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (1 << (param_4 & 0xff)) - 1;
      uVar5 = 0;
      if (param_4 == 0) goto LAB_c0605552;
    }
  }
  else {
    iVar6 = 8 - (param_3 & 7);
    uStack_18 = param_4;
    dev_warn(param_1 + 0xc88,"hid_field_extract() called with n (%d) > 32! (%s)\n",param_4,
             *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x30c);
    uVar3 = 0xffffffff;
    param_4 = 0x20;
  }
  uVar8 = param_3 & 7;
  uVar5 = 0;
  pbVar7 = (byte *)(param_2 + ((param_3 >> 3) - 1));
  uVar4 = 0;
  do {
    pbVar7 = pbVar7 + 1;
    param_4 = param_4 - iVar6;
    bVar2 = *pbVar7 >> uVar8;
    uVar8 = 0;
    uVar1 = uVar4 & 0xff;
    uVar4 = uVar4 + iVar6;
    uVar5 = uVar5 | (uint)bVar2 << uVar1;
    iVar6 = 8;
  } while (0 < (int)param_4);
LAB_c0605552:
  return uVar3 & uVar5;
}
