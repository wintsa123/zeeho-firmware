// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8007e、FUN_ram_02e6869e、s、FUN_ram_02dc93c6、SOBJ_Stop，使用字符串 "AVD return error at Line:%d of %s() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dba6a8
// 地址：0x2dba6a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dba6a8(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x22c) != 1) {
    return;
  }
  iVar1 = FUN_ram_02d8007e(*(undefined4 *)(param_1 + 0x44),0xffffffff);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("AVD return error at Line:%d of %s()\n",0x1d01,"PE_FILE_StopAVDAndSOBJLoadData"
                    );
  }
  iVar1 = FUN_ram_02dc93c6(*(undefined4 *)(param_1 + 0x218));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_Stop() Fail at %d of %s()\n",0x1d05,
                     "PE_FILE_StopAVDAndSOBJLoadData");
  }
  iVar1 = FUN_ram_02dc96a6(*(undefined4 *)(param_1 + 0x218));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_STRM_BUF_Reset() Fail at %d of %s().\n",0x1d0b,
                     "PE_FILE_StopAVDAndSOBJLoadData");
  }
  return;
}
