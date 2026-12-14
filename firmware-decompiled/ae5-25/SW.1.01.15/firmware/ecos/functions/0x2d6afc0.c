// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6afc0
// 地址：0x2d6afc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6afc0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1f06,"VCD_NAV_GetCurPlayBackVideoCodec")
    ;
    return 0xfffffffd;
  }
  uVar1 = *(uint *)(unaff_gp + 0x1f710) & 0x7fffffff;
  if (uVar1 == 2) {
    uVar2 = 0;
  }
  else {
    if (uVar1 != 3) {
      if (*(int *)(*(int *)(unaff_gp + -0x2558) + 0xa8) == 2) {
        return 0;
      }
      FUN_ram_02e6869e("[VCD] Get Video Formate Error Formate[%d]!\n");
      return 0;
    }
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return 0;
}
