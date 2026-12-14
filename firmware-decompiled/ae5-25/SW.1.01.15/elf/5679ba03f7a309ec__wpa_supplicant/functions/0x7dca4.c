// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020888、FUN_000204c8、FUN_000250fc、FUN_00020e90、FUN_0007d314，使用字符串 "TNC: SoH Request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007dca4
// 地址：0x7dca4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007dca4(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_40 [28];

  FUN_00020888(2,"TNC: SoH Request",param_2,param_3);
  if ((((0xb < param_3) && (CONCAT11(*param_2,param_2[1]) == 7)) &&
      (7 < CONCAT11(param_2[2],param_2[3]))) &&
     ((uVar10 = *(uint *)(param_2 + 4),
      (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
      ) == 0x137 && (CONCAT11(param_2[8],param_2[9]) == 2)))) {
    FUN_000204c8(2,"TNC: SoH Request TLV received");
    iVar1 = FUN_000250fc(auStack_40,0x18);
    if (iVar1 == 0) {
      FUN_00020888(2,"TNC: SoH Correlation ID",auStack_40,0x18);
      iVar1 = FUN_00020e90(200);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0007d314(iVar1,7);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar1,2);
      FUN_0007d326(iVar1,0x137);
      FUN_0007d314(iVar1,1);
      puVar3 = (undefined1 *)FUN_00020f7a(iVar1,2);
      FUN_0007d314(iVar1,7);
      puVar4 = (undefined1 *)FUN_00020f7a(iVar1,2);
      FUN_0007d326(iVar1,0x137);
      FUN_0007d314(iVar1,2);
      puVar5 = (undefined1 *)FUN_00020f7a(iVar1,2);
      FUN_0007d314(iVar1,7);
      FUN_0007d314(iVar1,0x1e);
      FUN_0007d326(iVar1,0x137);
      FUN_0007d4d4(iVar1,auStack_40,0x18);
      FUN_0007d340(iVar1,1);
      FUN_0007d340(iVar1,0);
      FUN_0007d314(iVar1,2);
      FUN_0007d314(iVar1,4);
      FUN_0007d326(iVar1,0x13700);
      FUN_0007d314(iVar1,7);
      puVar6 = (undefined1 *)FUN_00020f7a(iVar1,2);
      FUN_0007d326(iVar1,0x137);
      FUN_0007d340(iVar1,3);
      FUN_0007d340(iVar1,0x11);
      FUN_0007d340(iVar1,1);
      FUN_0007d326(iVar1,0);
      FUN_0007d326(iVar1,0);
      FUN_0007d326(iVar1,0);
      FUN_0007d314(iVar1,0);
      FUN_0007d314(iVar1,0);
      FUN_0007d314(iVar1,0);
      FUN_0007d340(iVar1,5);
      FUN_0007d314(iVar1,0x15);
      FUN_0007d4d4(iVar1,"wpa_supplicant@w1.fi",0x15);
      FUN_0007d340(iVar1,6);
      FUN_0007d4d4(iVar1,auStack_40,0x18);
      FUN_0007d340(iVar1,2);
      FUN_0007d314(iVar1,1);
      FUN_0007d326(iVar1,0xffffffff);
      FUN_0007d326(iVar1,0xffffffff);
      FUN_0007d314(iVar1,1);
      FUN_0007d340(iVar1,0);
      FUN_0007d340(iVar1,8);
      FUN_0007d326(iVar1,0);
      FUN_0007d340(iVar1,1);
      iVar7 = FUN_00020f7a(iVar1,0);
      iVar7 = (iVar7 - (int)puVar6) + -2;
      puVar6[1] = (char)iVar7;
      *puVar6 = (char)((uint)iVar7 >> 8);
      iVar7 = FUN_00020f7a(iVar1,0);
      iVar8 = (iVar7 - (int)puVar2) + -2;
      puVar2[1] = (char)iVar8;
      *puVar2 = (char)((uint)iVar8 >> 8);
      iVar8 = (iVar7 - (int)puVar3) + -2;
      puVar3[1] = (char)iVar8;
      iVar9 = (iVar7 - (int)puVar4) + -2;
      iVar7 = (iVar7 - (int)puVar5) + -2;
      *puVar3 = (char)((uint)iVar8 >> 8);
      puVar4[1] = (char)iVar9;
      *puVar4 = (char)((uint)iVar9 >> 8);
      *puVar5 = (char)((uint)iVar7 >> 8);
      puVar5[1] = (char)iVar7;
      return iVar1;
    }
  }
  return 0;
}
