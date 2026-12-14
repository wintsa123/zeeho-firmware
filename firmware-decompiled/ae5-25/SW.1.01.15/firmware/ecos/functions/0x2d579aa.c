// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d558ea，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d579aa
// 地址：0x2d579aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d579aa(int param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_gp;
  undefined2 local_1a;

  local_1a = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x7e,"_DVD_GCU_Set_MenuCurPlayInfo");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d558ea(&local_1a);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x84,"_DVD_GCU_Set_MenuCurPlayInfo");
    return 0xfffffffc;
  }
  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined2 *)(iVar1 + 0x56) = param_2;
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x96,"_DVD_GCU_Set_MenuCurPlayInfo")
      ;
      return 0xfffffff8;
    }
    iVar1 = *(int *)(unaff_gp + -0x25b4);
    *(undefined4 *)(iVar1 + 0x50) = 1;
    *(undefined2 *)(iVar1 + 0x54) = param_2;
  }
  *(undefined2 *)(iVar1 + 0x58) = local_1a;
  return 0;
}
