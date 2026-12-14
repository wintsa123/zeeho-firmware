// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d1ad52、FUN_ram_02e6869e、s、FUN_ram_02d1a8e6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c6b8
// 地址：0x2d6c6b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c6b8(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != 0) {
    FUN_ram_02d1b5be();
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x87,"_DVDVR_NAV_DestroyDataStructure");
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x8b,"_DVDVR_NAV_DestroyDataStructure");
  }
  iVar1 = FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x8f,"_DVDVR_NAV_DestroyDataStructure");
  }
  iVar1 = FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x93,"_DVDVR_NAV_DestroyDataStructure");
  }
  iVar1 = FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x97,"_DVDVR_NAV_DestroyDataStructure");
  }
  return 0;
}
