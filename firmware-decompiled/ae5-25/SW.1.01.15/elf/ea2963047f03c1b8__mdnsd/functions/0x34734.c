// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_000326da、FUN_000324dc、FUN_0003dc60，使用字符串 "GetLargeResourceRecord: m->rec appears to be …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00034734
// 地址：0x34734
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00034734(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5,byte param_6
            ,undefined4 *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;

  if ((param_7 == (undefined4 *)(param_1 + 0x7fdc)) && (*(char *)(param_1 + 0x7fe0) != '\0')) {
    uVar5 = FUN_00034170(param_1 + 0x7fe0,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"GetLargeResourceRecord: m->rec appears to be already in use for %s",uVar5);
  }
  *param_7 = 0;
  param_7[8] = param_7 + 0x81d;
  param_7[0xc] = 0;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x234);
  }
  param_7[0xd] = uVar5;
  param_7[0xe] = 0;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x234);
  }
  param_7[0xf] = uVar5;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x234);
  }
  param_7[0x10] = uVar5;
  param_7[0x11] = 0;
  *(undefined1 *)(param_7 + 0x13) = 0;
  param_7[0x12] = 0;
  param_7[0x14] = 0;
  param_7[7] = param_5;
  param_7[10] = 0;
  puVar6 = (undefined1 *)FUN_000326da(param_2,param_3,param_4);
  if (puVar6 != (undefined1 *)0x0) {
    uVar8 = param_7[8];
    puVar11 = puVar6 + 10;
    uVar5 = FUN_000324dc(uVar8);
    param_7[5] = uVar5;
    if (puVar11 <= param_4) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      *(ushort *)((int)param_7 + 6) = CONCAT11(uVar1,uVar2);
      *(ushort *)(param_7 + 2) = CONCAT11(puVar6[2],puVar6[3]) & 0x7fff;
      uVar5 = DAT_0006414c;
      uVar9 = *(uint *)(puVar6 + 4);
      uVar10 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
      param_7[3] = uVar10;
      uVar9 = FUN_0003dc60(0x70000000,uVar5);
      if ((uVar9 < uVar10) && (uVar10 != 0xffffffff)) {
        param_7[3] = uVar9;
      }
      uVar3 = puVar6[8];
      uVar4 = puVar6[9];
      uVar9 = (uint)CONCAT11(uVar3,uVar4);
      if (((char)puVar6[2] < '\0') ||
         ((param_5 == 0 && (-1 < (int)((uint)*(byte *)(param_2 + 2) << 0x1e))))) {
        param_6 = param_6 | 0x10;
      }
      puVar6 = puVar11 + uVar9;
      if (puVar6 <= param_4) {
        param_7[9] = param_7 + 0x1c;
        *(undefined2 *)(param_7 + 0x1c) = 0x2000;
        if (0x2000 < uVar9) {
          if (DAT_0007ad18 != 0) {
            uVar5 = FUN_00033476(CONCAT11(uVar1,uVar2));
            FUN_0003cd9c(3,"GetLargeResourceRecord: %s rdata size (%d) exceeds storage (%d)",uVar5,
                         uVar9,*(undefined2 *)param_7[9]);
          }
LAB_00034886:
          *(undefined1 *)(param_7 + 1) = 0xf0;
          param_7[4] = 0;
          param_7[6] = 0;
          return puVar6;
        }
        if (param_6 == 0) {
          FUN_0003cd9c(0,"GetLargeResourceRecord: No RecordType for %##s",uVar8);
        }
        if ((*(short *)(param_7 + 2) == 0xff) && (uVar9 == 0)) {
          *(ushort *)(param_7 + 4) = CONCAT11(uVar3,uVar4);
        }
        else {
          iVar7 = FUN_00032794(param_2,puVar11,puVar6,param_7,uVar9);
          if (iVar7 == 0) goto LAB_00034886;
        }
        FUN_00032614(param_7 + 1,0);
        *(byte *)(param_7 + 1) = param_6;
        return puVar6;
      }
    }
  }
  return (undefined1 *)0x0;
}
