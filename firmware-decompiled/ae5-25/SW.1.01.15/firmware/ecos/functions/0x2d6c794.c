// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6c794
// 地址：0x2d6c794
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6c794(void)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x7c8,"_DVDVR_IsFirstCellInTitle");
    return 0xfffffffd;
  }
  if (*(char *)(iVar2 + 6) == '\x01') {
    uVar1 = *(ushort *)(iVar2 + 8) - 1;
  }
  else {
    uVar1 = (uint)(*(ushort *)(iVar2 + 8) ^ *(ushort *)(iVar2 + 10));
  }
  return (uint)(uVar1 == 0);
}
