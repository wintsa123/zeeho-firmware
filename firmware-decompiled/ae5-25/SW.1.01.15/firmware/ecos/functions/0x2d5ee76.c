// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54e86，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5ee76
// 地址：0x2d5ee76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ee76(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1fa0,"DVD_GCU_CurAudioChannel");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1fa6,"DVD_GCU_CurAudioChannel");
    return 0xfffffff8;
  }
  uVar1 = FUN_ram_02d54e86();
  return uVar1;
}
