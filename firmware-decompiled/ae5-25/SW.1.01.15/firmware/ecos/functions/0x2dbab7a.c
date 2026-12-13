// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x210 处的操作。
// 名称：FUN_ram_02dbab7a
// 地址：0x2dbab7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbab7a(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_34;

  *(undefined1 *)(param_1 + 0x210) = 0;
  if (*(int *)(param_1 + 0x590) == 0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_ram_02dba43c();
  }
  *(undefined4 *)(param_1 + 0x590) = 0;
  *(undefined ***)(param_1 + 0x5bc) = &PTR_LAB_ram_02ddce4c_ram_02ea5a88;
  FUN_ram_02dbab1a(param_1,0x1f);
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  if (*(int *)(param_1 + 0x22c) == 1) {
    if (*(int *)(param_1 + 0x224) != 0) goto LAB_ram_02dbabf8;
    if (*(int *)(param_1 + 0x234) != 0) {
      FUN_ram_02dc9998();
      *(undefined4 *)(param_1 + 0x234) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x224) != 0) goto LAB_ram_02dbabf8;
    if (*(int *)(param_1 + 0x230) != 0) {
      FUN_ram_02dc9998();
      *(undefined4 *)(param_1 + 0x230) = 0;
    }
  }
  if (*(int *)(param_1 + 0x94c) != 0) {
    FUN_ram_02dc9998();
    *(undefined4 *)(param_1 + 0x94c) = 0;
  }
LAB_ram_02dbabf8:
  if ('\0' < *(char *)(param_1 + 0x5cc)) {
    piVar1 = (int *)(param_1 + 0x5e8);
    for (iVar2 = 0; iVar2 < *(char *)(param_1 + 0x5cc); iVar2 = iVar2 + 1) {
      if (0 < piVar1[-1]) {
        FUN_ram_02dc9998();
        FUN_ram_02e6a23e(piVar1[1]);
        piVar1[-1] = 0;
      }
      if (0 < *piVar1) {
        FUN_ram_02dc9998();
        FUN_ram_02e6a23e(piVar1[2]);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 8;
    }
  }
  *(undefined4 *)(param_1 + 0x228) = 0;
  FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_NONE at line %d\n",0x13d6);
  return local_34;
}
