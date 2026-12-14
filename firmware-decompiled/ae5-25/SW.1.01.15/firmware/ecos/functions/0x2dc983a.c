// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02e6c0e8、FUN_ram_02d24fc2，使用字符串 "[FS ERR] %s err "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc983a
// 地址：0x2dc983a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc983a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_ram_02e6c108();
  iVar2 = FUN_ram_02d1b476(iVar1 + 0x11);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("[FS ERR] %s err\n","FS_Open");
    return 0xfffffffc;
  }
  *(undefined4 *)(iVar2 + 4) = 1;
  FUN_ram_02e6c0e8(iVar2 + 0x10,param_1);
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  iVar1 = FUN_ram_02d24fc2(4,iVar2,iVar1 + 0x11);
  uVar3 = 0xfffffffc;
  if (-1 < iVar1) {
    uVar3 = *(undefined4 *)(iVar2 + 8);
  }
  FUN_ram_02d1b5be(iVar2);
  return uVar3;
}
