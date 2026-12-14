// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d70346，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6db8c，根据条件分支处理。
// 名称：FUN_ram_02d6db3a
// 地址：0x2d6db3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6db3a(undefined1 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_gp;
  ushort local_12;

  local_12 = 0;
  if (param_3 == 0) {
    if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x40) == 0) {
      uVar1 = 0x402;
LAB_ram_02d6db8c:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar1,"DVDVR_Check_Chapter_Valid");
      return 0xfffffffc;
    }
  }
  else {
    if (param_3 != 1) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x410,"DVDVR_Check_Chapter_Valid");
      return 3;
    }
    if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x44) == 0) {
      uVar1 = 0x40a;
      goto LAB_ram_02d6db8c;
    }
  }
  FUN_ram_02d70346(param_1,&local_12);
  if ((param_2 == 0) || (local_12 < param_2)) {
    return 3;
  }
  return 0;
}
