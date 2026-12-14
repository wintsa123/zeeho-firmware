// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00030da4、FUN_00011e66、FUN_00030dca，使用字符串 "uDNS_SendNATMsg called unexpectedly with NULL…"，并访问全局量 DAT_0007ac92，根据条件分支处理。
// 名称：FUN_00029abc
// 地址：0x29abc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00029abc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined1 auStack_44 [16];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 auStack_20 [16];

  if (param_2 == 0) {
    FUN_0003cd9c(0,"uDNS_SendNATMsg called unexpectedly with NULL info");
    uVar1 = 0xfffefffc;
  }
  else {
    iVar2 = FUN_00030da4(param_1 + 0x21a0);
    uVar1 = 0;
    if (iVar2 != 0) {
      if (param_3 == 0) {
        if (*(char *)(param_2 + 0x18) == '\0') {
          uVar1 = 0;
          if (*(char *)(param_2 + 0x34) != '\0') {
            DAT_0007ac92 = 0;
            DAT_0007ac94 = *(undefined2 *)(param_2 + 0x36);
            DAT_0007ac96 = *(undefined2 *)(param_2 + 0x38);
            uVar1 = *(undefined4 *)(param_2 + 0x3c);
            DAT_0007ac9b = (undefined1)uVar1;
            DAT_0007ac98 = (undefined1)((uint)uVar1 >> 0x18);
            DAT_0007ac99 = (undefined1)((uint)uVar1 >> 0x10);
            DAT_0007ac9a = (undefined1)((uint)uVar1 >> 8);
            DAT_0007ac90 = *(char *)(param_2 + 0x18);
            DAT_0007ac91 = *(char *)(param_2 + 0x34);
            uVar1 = FUN_00011e66(param_1,&DAT_0007ac90,&DAT_0007ac9c,0,0,param_1 + 0x219c,0xe714,0);
          }
          *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x29fc);
          *(undefined1 *)(param_2 + 0x18) = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        local_4c = 0x102;
        local_4a = 0;
        uVar3 = *(uint *)(param_2 + 0x3c);
        local_48 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        FUN_00030dca(param_1 + 0x21b4,auStack_44);
        local_34 = *(undefined4 *)(param_1 + 0x2a00);
        local_30 = *(undefined4 *)(param_1 + 0x2a04);
        local_2c = *(undefined4 *)(param_1 + 0x2a08);
        if (*(char *)(param_2 + 0x34) == '\x01') {
          local_28 = 0x11;
        }
        else {
          local_28 = 6;
        }
        local_27 = 0;
        local_26 = 0;
        if (*(char *)(param_2 + 0x34) == '\0') {
          local_24 = 0x900;
        }
        else {
          local_24 = *(undefined2 *)(param_2 + 0x36);
        }
        local_22 = *(undefined2 *)(param_2 + 0x38);
        FUN_00030dca(param_2 + 0x24,auStack_20);
        uVar1 = FUN_00011e66(param_1,&local_4c,auStack_20 + 0x10,0,0,param_1 + 0x219c,0xe714,0);
        *(undefined1 *)(param_2 + 0x18) = 0;
      }
    }
  }
  return uVar1;
}
