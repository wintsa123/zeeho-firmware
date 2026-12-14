// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5edde
// 地址：0x2d5edde
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5edde(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  puVar1 = *(undefined4 **)(unaff_gp + -0x25b4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1f82,"DVD_GCU_GetCustomSetting");
    return 0xfffffffd;
  }
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return 0;
}
