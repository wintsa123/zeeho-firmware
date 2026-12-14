// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077a84、FUN_000204c8、Methods、FUN_00077bbc，使用字符串 "WPS: * Selected Registrar Config Methods (%x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077f2c
// 地址：0x77f2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077f2c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  ushort local_12;
  undefined4 uStack_10;

  local_12 = *(ushort *)(*param_1 + 0xe0) & 0xf97f;
  piVar2 = param_1;
  uStack_10 = param_3;
  if (param_1[1] != 0) {
    FUN_00077a84(&local_12);
  }
  iVar1 = param_1[0x15];
  if (-1 < iVar1) {
    local_12 = (ushort)iVar1;
  }
  FUN_000204c8(2,"WPS:  * Selected Registrar Config Methods (%x)",local_12,iVar1,piVar2);
  FUN_00077bbc(param_2,0x1053);
  FUN_00077bbc(param_2,2);
  FUN_00077bbc(param_2,local_12);
  return;
}
