// 功能：功能未能确认；调用 FUN_ram_02dc938a、FUN_ram_02e6869e。
// 名称：FUN_ram_02dba668
// 地址：0x2dba668
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dba668(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x22c) != 1) {
    return;
  }
  iVar1 = FUN_ram_02dc938a(*(undefined4 *)(param_1 + 0x218));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Start() Fail at %d of %s().\n",0x1cf5,
                     "PE_FILE_StartAVDAndSOBJLoadData");
  }
  FUN_ram_02d808fa(*(undefined4 *)(param_1 + 0x44),0xffffffff);
  return;
}
