// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ca45c、FUN_00020a34，使用字符串 "Could not restore permanent MAC address"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ca65a
// 地址：0xca65a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca65a(int param_1)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1dc);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),0), iVar1 < 0))
  {
    pcVar2 = "Could not restore permanent MAC address";
  }
  else {
    *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) & 0xf7;
    iVar1 = FUN_000ca45c(param_1);
    if (-1 < iVar1) {
      FUN_00020a34(param_1,2,"Using permanent MAC address");
      return 0;
    }
    pcVar2 = "Could not update MAC address information";
  }
  FUN_00020a34(param_1,3,pcVar2);
  return 0xffffffff;
}
