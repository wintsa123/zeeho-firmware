// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b3ec4、FUN_00020888、strlen、FUN_000208cc，使用字符串 "DPP: Build configuration request"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c78c
// 地址：0x2c78c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002c78c(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  FUN_000204c8(2,"DPP: Build configuration request");
  iVar6 = param_1 + 0x9e;
  uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
  iVar1 = FUN_000b3ec4(iVar6,uVar5);
  if (iVar1 == 0) {
    FUN_00020888(2,"DPP: E-nonce",iVar6,uVar5);
    sVar2 = strlen(param_2);
    FUN_000208cc(2,"DPP: configRequest JSON",param_2,sVar2);
    iVar1 = FUN_00020e90(uVar5 + sVar2 + 8);
    iVar4 = FUN_00020e90(uVar5 + sVar2 + 0x1c);
    if ((iVar1 != 0) && (iVar4 != 0)) {
      FUN_0002bc1a(iVar1,0x1014);
      FUN_0002bc1a(iVar1,uVar5 & 0xffff);
      FUN_0002bc8e(iVar1,iVar6,uVar5);
      FUN_0002bc1a(iVar1,0x100e);
      FUN_0002bc1a(iVar1,sVar2 & 0xffff);
      FUN_0002bc8e(iVar1,param_2,sVar2);
      FUN_0002bc1a(iVar4,0x1004);
      FUN_0002bc1a(iVar4,*(int *)(iVar1 + 4) + 0x10U & 0xffff);
      uVar3 = FUN_00020f7a(iVar4,*(int *)(iVar1 + 4) + 0x10);
      FUN_0002bc58(2,"DPP: AES-SIV cleartext",iVar1);
      iVar6 = FUN_000b2ac8(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                           *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),0,0,0,uVar3);
      if (-1 < iVar6) {
        FUN_00020888(2,"DPP: AES-SIV ciphertext",uVar3,*(int *)(iVar1 + 4) + 0x10);
        FUN_0002bc58(2,"DPP: Configuration Request frame attributes",iVar4);
        FUN_00020f40(iVar1);
        iVar1 = FUN_000c6662(0,*(int *)(iVar4 + 4) + 0xc);
        if (iVar1 == 0) {
          FUN_00020f40(iVar4);
          return 0;
        }
        FUN_0002c722();
        FUN_0002c774(iVar1,iVar4);
        FUN_00020f40(iVar4);
        FUN_0002bc58(1,"DPP: GAS Config Request",iVar1);
        return iVar1;
      }
    }
  }
  else {
    FUN_000204c8(5,"DPP: Failed to generate E-nonce");
    iVar4 = 0;
    iVar1 = 0;
  }
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar4);
  FUN_000204c8(2,"DPP: No configuration request data available");
  return 0;
}
