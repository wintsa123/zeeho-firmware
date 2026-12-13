// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_ram_02d49d80
// 地址：0x2d49d80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49d80(int param_1,uint param_2)

{
  undefined4 uVar1;

  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc));
  if (param_2 < 0xb) {
    if ((1 << (param_2 & 0x1f) & *(uint *)(&DAT_ram_02e8f06c + *(int *)(param_1 + 0x14) * 4)) != 0)
    {
      FUN_ram_02e6869e("Disc Identify: [%d] -> [%d]\n",*(int *)(param_1 + 0x14),param_2);
      *(uint *)(param_1 + 0x14) = param_2;
      *(undefined4 *)(param_1 + 0x10) = 3;
      uVar1 = 0;
      goto LAB_ram_02d49dfc;
    }
    uVar1 = 0x9eb;
  }
  else {
    uVar1 = 0x9e0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",uVar1,"_DI_SetCurStatus");
  uVar1 = 0xffffffff;
LAB_ram_02d49dfc:
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
