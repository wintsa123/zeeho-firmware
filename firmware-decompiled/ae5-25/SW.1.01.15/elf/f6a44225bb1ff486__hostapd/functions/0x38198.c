// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033de6、FUN_00037744，使用字符串 "PASN: Add RSNE"，并访问全局量 LAB_00038292，根据条件分支处理。
// 名称：FUN_00038198
// 地址：0x38198
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00038198(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  undefined4 *puVar7;

  uVar2 = param_4;
  FUN_000337a0(2,"PASN: Add RSNE",param_3,param_4,param_4);
  if (param_2 == (undefined4 *)0x0) {
    uVar6 = 0x1c;
  }
  else {
    uVar6 = 0x2c;
  }
  if ((uint)(*param_1 - param_1[1]) < uVar6) {
LAB_00038292:
    uVar2 = 0xffffffff;
  }
  else {
    puVar1 = (undefined1 *)FUN_00033de6(param_1,uVar6);
    *puVar1 = 0x30;
    puVar1[1] = (char)uVar6 + -2;
    puVar1[7] = 7;
    puVar1[3] = 0;
    puVar1[2] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0xf;
    puVar1[6] = 0xac;
    puVar1[9] = 0;
    puVar1[8] = 1;
    uVar6 = FUN_00037744(2,param_4);
    puVar1[0xf] = 0;
    puVar1[0xe] = 1;
    puVar1[0xd] = (char)uVar6;
    puVar1[10] = (char)(uVar6 >> 0x18);
    puVar1[0xb] = (char)(uVar6 >> 0x10);
    puVar1[0xc] = (char)(uVar6 >> 8);
    if (param_3 == 0x400) {
      uVar3 = 8;
      puVar1[0x10] = 0;
      puVar1[0x11] = 0xf;
      puVar1[0x12] = 0xac;
    }
    else {
      if (param_3 != 0x2000000) {
        FUN_000337a0(5,"PASN: Invalid AKMP=0x%x",param_3,uVar6 >> 8,uVar2);
        goto LAB_00038292;
      }
      uVar3 = 0x15;
      puVar1[0x10] = 0;
      puVar1[0x11] = 0xf;
      puVar1[0x12] = 0xac;
    }
    puVar1[0x13] = uVar3;
    puVar7 = (undefined4 *)(puVar1 + 0x18);
    puVar1[0x15] = 0;
    puVar1[0x14] = 0xc0;
    if (param_2 == (undefined4 *)0x0) {
      puVar1[0x17] = 0;
      puVar1[0x16] = 0;
    }
    else {
      FUN_000337a0(2,"PASN: Adding PMKID");
      puVar1[0x16] = 1;
      puVar1[0x17] = 0;
      puVar4 = param_2;
      do {
        puVar5 = puVar4 + 1;
        *puVar7 = *puVar4;
        puVar4 = puVar5;
        puVar7 = puVar7 + 1;
      } while (puVar5 != param_2 + 4);
      puVar7 = (undefined4 *)(puVar1 + 0x28);
    }
    uVar2 = 0;
    *(undefined1 *)((int)puVar7 + 1) = 0xf;
    *(undefined1 *)puVar7 = 0;
    *(undefined1 *)((int)puVar7 + 2) = 0xac;
    *(undefined1 *)((int)puVar7 + 3) = 7;
  }
  return uVar2;
}
