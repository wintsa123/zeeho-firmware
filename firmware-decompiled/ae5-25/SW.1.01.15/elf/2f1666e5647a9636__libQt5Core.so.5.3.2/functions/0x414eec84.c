// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414eeb72、FUN_414eeba4、FUN_414eebdc、FUN_414eec10、FUN_414eec50，包含循环遍历，读写参数对象字段。
// 名称：FUN_414eec84
// 地址：0x414eec84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414eec84(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60 [16];

  local_70 = param_1[1];
  local_74 = *param_1;
  local_64 = param_1[4];
  local_6c = param_1[2];
  local_68 = param_1[3];
  puVar5 = param_2;
  puVar6 = local_60;
  do {
    puVar4 = puVar5 + 2;
    uVar2 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6 = puVar6 + 2;
    puVar5 = puVar4;
  } while (puVar4 != param_2 + 0x10);
  iVar3 = 0x10;
  puVar5 = local_60;
  do {
    uVar2 = *puVar5;
    iVar3 = iVar3 + -1;
    *puVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0);
  uVar1 = FUN_414eeb72(local_60,0,local_74,&local_70,local_6c,local_68,&local_64);
  uVar1 = FUN_414eeb72(uVar1,1,local_64,&local_74,local_70,local_6c,&local_68);
  uVar1 = FUN_414eeb72(uVar1,2,local_68,&local_64,local_74,local_70,&local_6c);
  uVar1 = FUN_414eeb72(uVar1,3,local_6c,&local_68,local_64,local_74,&local_70);
  uVar1 = FUN_414eeb72(uVar1,4,local_70,&local_6c,local_68,local_64,&local_74);
  uVar1 = FUN_414eeb72(uVar1,5,local_74,&local_70,local_6c,local_68,&local_64);
  uVar1 = FUN_414eeb72(uVar1,6,local_64,&local_74,local_70,local_6c,&local_68);
  uVar1 = FUN_414eeb72(uVar1,7,local_68,&local_64,local_74,local_70,&local_6c);
  uVar1 = FUN_414eeb72(uVar1,8,local_6c,&local_68,local_64,local_74,&local_70);
  uVar1 = FUN_414eeb72(uVar1,9,local_70,&local_6c,local_68,local_64,&local_74);
  uVar1 = FUN_414eeb72(uVar1,10,local_74,&local_70,local_6c,local_68,&local_64);
  uVar1 = FUN_414eeb72(uVar1,0xb,local_64,&local_74,local_70,local_6c,&local_68);
  uVar1 = FUN_414eeb72(uVar1,0xc,local_68,&local_64,local_74,local_70,&local_6c);
  uVar1 = FUN_414eeb72(uVar1,0xd,local_6c,&local_68,local_64,local_74,&local_70);
  uVar1 = FUN_414eeb72(uVar1,0xe,local_70,&local_6c,local_68,local_64,&local_74);
  uVar1 = FUN_414eeb72(uVar1,0xf,local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eeba4(uVar1,0x10,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eeba4(local_60,0x11,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eeba4(local_60,0x12,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eeba4(local_60,0x13,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eebdc(local_60,0x14,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eebdc(local_60,0x15,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eebdc(local_60,0x16,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eebdc(local_60,0x17,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eebdc(local_60,0x18,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eebdc(local_60,0x19,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eebdc(local_60,0x1a,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eebdc(local_60,0x1b,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eebdc(local_60,0x1c,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eebdc(local_60,0x1d,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eebdc(local_60,0x1e,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eebdc(local_60,0x1f,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eebdc(local_60,0x20,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eebdc(local_60,0x21,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eebdc(local_60,0x22,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eebdc(local_60,0x23,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eebdc(local_60,0x24,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eebdc(local_60,0x25,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eebdc(local_60,0x26,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eebdc(local_60,0x27,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec10(local_60,0x28,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec10(local_60,0x29,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec10(local_60,0x2a,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec10(local_60,0x2b,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec10(local_60,0x2c,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec10(local_60,0x2d,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec10(local_60,0x2e,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec10(local_60,0x2f,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec10(local_60,0x30,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec10(local_60,0x31,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec10(local_60,0x32,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec10(local_60,0x33,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec10(local_60,0x34,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec10(local_60,0x35,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec10(local_60,0x36,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec10(local_60,0x37,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec10(local_60,0x38,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec10(local_60,0x39,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec10(local_60,0x3a,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec10(local_60,0x3b,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec50(local_60,0x3c,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec50(local_60,0x3d,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec50(local_60,0x3e,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec50(local_60,0x3f,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec50(local_60,0x40,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec50(local_60,0x41,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec50(local_60,0x42,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec50(local_60,0x43,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec50(local_60,0x44,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec50(local_60,0x45,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec50(local_60,0x46,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec50(local_60,0x47,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec50(local_60,0x48,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec50(local_60,0x49,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec50(local_60,0x4a,&local_70,&local_6c,local_68,local_64,&local_74);
  FUN_414eec50(local_60,0x4b,&local_74,&local_70,local_6c,local_68,&local_64);
  FUN_414eec50(local_60,0x4c,&local_64,&local_74,local_70,local_6c,&local_68);
  FUN_414eec50(local_60,0x4d,&local_68,&local_64,local_74,local_70,&local_6c);
  FUN_414eec50(local_60,0x4e,&local_6c,&local_68,local_64,local_74,&local_70);
  FUN_414eec50(local_60,0x4f,&local_70,&local_6c,local_68,local_64,&local_74);
  *param_1 = *param_1 + local_74;
  param_1[1] = param_1[1] + local_70;
  param_1[2] = param_1[2] + local_6c;
  param_1[3] = param_1[3] + local_68;
  param_1[4] = param_1[4] + local_64;
  return;
}
