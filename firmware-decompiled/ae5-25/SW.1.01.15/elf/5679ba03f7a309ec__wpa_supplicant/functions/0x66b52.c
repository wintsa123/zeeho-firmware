// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a、FUN_000252ba、FUN_000abe82、FUN_000204c8、FUN_00066b28，使用字符串 "EAP-TLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066b52
// 地址：0x66b52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00066b52(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_0008451a();
  iVar2 = FUN_000252ba(0x4c);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 100) == 0) || (iVar3 = *(int *)(param_1 + 0xac), iVar3 == 0)) {
      iVar3 = *(int *)(param_1 + 0xa8);
    }
    *(int *)(iVar2 + 0x40) = iVar3;
    iVar3 = FUN_000abe82(param_1,iVar2,uVar1,0xfe);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar2 + 0x44) = 0xfe;
    }
    else {
      FUN_000204c8(3,"EAP-TLS: Failed to initialize SSL.");
      FUN_00066b28(param_1,iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}
