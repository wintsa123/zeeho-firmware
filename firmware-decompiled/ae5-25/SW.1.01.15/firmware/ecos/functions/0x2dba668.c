// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc938a、FUN_ram_02e6869e、SOBJ_Start、s、FUN_ram_02d808fa，使用字符串 "[PE FILE ERR] Call SOBJ_Start() Fail at %d of…"，根据条件分支处理，读写参数对象字段。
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
