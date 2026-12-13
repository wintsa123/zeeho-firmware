// 功能：功能未能确认；在读卡器探测后组织多阶段读写事务，按各阶段结果返回处理状态。涉及地址 0x08050244。
// 名称：FUN_0801fbe4
// 地址：0x801fbe4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0801fbe4(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 local_3c [2];
  byte local_32;
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;

  local_3c[0] = param_1;
  bVar2 = 0;
  while( true ) {
    FUN_0801f09a();
    FUN_0801f0bc(0);
    FUN_0801f0bc(3);
    iVar1 = FUN_0801fa6c(&local_32,&local_31);
    if (iVar1 != 0) {
      return 0;
    }
    if (local_32 == 0) {
      return 0;
    }
    bVar3 = local_32 & 1;
    if ((local_32 & 1) == 0) {
      return bVar3;
    }
    FUN_0801f0bc(0);
    FUN_0801f0bc(3);
    FUN_0801f1cc(local_31);
    iVar1 = FUN_0801f868();
    if (iVar1 != 0) {
      return 0;
    }
    if (bVar2 != 0) break;
    iVar1 = FUN_0801f634(0x61,0xf,&DAT_08050244,local_3c);
    if (iVar1 == 0) goto LAB_0801fc54;
    bVar2 = bVar3;
  }
  iVar1 = FUN_0801f634(0x60,0xf,&DAT_0805024c,local_3c);
  if (iVar1 != 0) {
    return 0;
  }
LAB_0801fc54:
  local_30 = local_3c[0];
  local_2c = 0x55;
  local_2b = 0xaa;
  local_2a = 0x698007ff;
  local_26 = 0x86845aaa;
  local_22 = 0xaaa5;
  FUN_080207e4(4,"ReaderA_Write",&local_30,0x10,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/nfc/nfcs.c"
               ,0x7fc);
  iVar1 = FUN_0801f714(0xe,&local_30);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0801f714(0xf,&local_30);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0801f6a2(0xe,&local_30);
  if (iVar1 == 0) {
    FUN_080207e4(4,"nfc_encrypt_buffer2",&local_30,0x10,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/nfc/nfcs.c"
                 ,0x80c);
    return bVar3;
  }
  return 0;
}
