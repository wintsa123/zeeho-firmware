// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a074、FUN_00020a34、FUN_0004b370、FUN_0004b7e8、FUN_00020b58，使用字符串 "P2P: Use primary interface for group operatio…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c070
// 地址：0x4c070
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004c070(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_0004a074();
  if ((int)uVar2 == 0) {
    if (*(int *)(param_1 + 0xac4) == 0) {
      iVar1 = param_1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(iVar1 + 0x14) = param_1;
    }
    FUN_00020a34(iVar1,2,"P2P: Use primary interface for group operations");
    *(undefined4 *)(iVar1 + 0xc50) = 0;
    if (iVar1 != *(int *)(iVar1 + 0x14)) {
      FUN_0004b370(*(undefined4 *)(iVar1 + 0xcc),*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xcc));
    }
  }
  else {
    iVar1 = FUN_0004b7e8(param_1,4 - (int)((ulonglong)uVar2 >> 0x20));
    if (iVar1 < 0) {
      iVar1 = 0;
      FUN_00020b58(param_1,5,"P2P: Failed to add group interface");
    }
    else {
      iVar1 = FUN_0004bebc(param_1,param_2);
      if (iVar1 == 0) {
        FUN_00020b58(param_1,5,"P2P: Failed to initialize group interface");
        FUN_0004c014(param_1);
      }
      else {
        if (param_2 != 0) {
          if ((int)((uint)*(byte *)(param_1 + 0xc48) << 0x1d) < 0) {
            *(byte *)(iVar1 + 0xc48) =
                 *(byte *)(iVar1 + 0xc48) & 0xfb | *(byte *)(param_1 + 0xc48) & 4;
            *(undefined4 *)(iVar1 + 0xc58) = *(undefined4 *)(param_1 + 0xc58);
            *(byte *)(param_1 + 0xc48) = *(byte *)(param_1 + 0xc48) & 0xfb;
          }
          if ((int)((uint)*(byte *)(param_1 + 0xc54) << 0x1a) < 0) {
            *(byte *)(iVar1 + 0xc54) =
                 *(byte *)(iVar1 + 0xc54) & 0xdf | *(byte *)(param_1 + 0xc54) & 0x20;
            *(byte *)(param_1 + 0xc54) = *(byte *)(param_1 + 0xc54) & 0xdf;
          }
        }
        FUN_00020a34(param_1,2,"P2P: Use separate group interface %s",iVar1 + 0x50);
        *(undefined4 *)(iVar1 + 0xc50) = 0;
      }
    }
  }
  return iVar1;
}
