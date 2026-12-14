// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d57722，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5f2ae
// 地址：0x2d5f2ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f2ae(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\x05';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20d4,"DVD_GCU_GetTVFormat");
    return 0xfffffffd;
  }
  if (param_1 == (uint *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20da,"DVD_GCU_GetTVFormat");
    return 0xfffffff8;
  }
  iVar1 = FUN_ram_02d57722(&local_11);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("GetDomain Failed\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20e1,"DVD_GCU_GetTVFormat");
    return 0xfffffffc;
  }
  if (local_11 == '\x03') {
    uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x3c) + 0x48);
  }
  else if (local_11 == '\x04') {
    uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x3c) + 0x5c);
  }
  else {
    if (local_11 != '\x02') {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20f2,"DVD_GCU_GetTVFormat");
      return 5;
    }
    uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x40);
  }
  *param_1 = uVar2 >> 0xc & 3;
  return 0;
}
