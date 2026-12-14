// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_00070664、FUN_000337a0、FUN_0005a178，使用字符串 "EAP-TTLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a1a8
// 地址：0x5a1a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005a1a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_000342d6(0x68);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar2 = FUN_00070664(param_1,iVar1,0,0x15);
    if (iVar2 != 0) {
      FUN_000337a0(3,"EAP-TTLS: Failed to initialize SSL.");
      iVar3 = 0;
      FUN_0005a178(param_1,iVar1);
    }
  }
  return iVar3;
}
