// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2244、FUN_00032ce8、key、FUN_00033298、FUN_000204c8，使用字符串 "DPP: Compressed public key (DER)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033308
// 地址：0x33308
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00033308(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000b2244(*(undefined4 *)(param_1 + 0xac));
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    FUN_00032ce8("DPP: Compressed public key (DER)",iVar1);
    iVar2 = FUN_00033298(param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    if (iVar2 < 0) {
      FUN_000204c8(2,"DPP: Failed to hash public key");
    }
    FUN_00020f40(iVar1);
  }
  return iVar2;
}
