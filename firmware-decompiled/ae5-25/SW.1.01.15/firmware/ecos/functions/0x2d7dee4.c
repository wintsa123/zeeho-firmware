// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8457e、FUN_ram_02d7d712、FUN_ram_02d895f6、FUN_ram_02da16d4、FUN_ram_02da204a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7dee4
// 地址：0x2d7dee4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7dee4(int param_1)

{
  int unaff_gp;

  if ((*(int *)(param_1 + 0x348) != -1) || (*(int *)(param_1 + 0x34c) != -1)) {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x348);
    *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x34c);
  }
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined1 *)(param_1 + 0x3e9) = 1;
  *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x390) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x394) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x370) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x374) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x37c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x398) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x39c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  FUN_ram_02d8457e(0,param_1);
  *(byte *)(unaff_gp + -0x1e378) = *(byte *)(unaff_gp + -0x1e378) & 0x7f;
  *(undefined4 *)(unaff_gp + -0x1de38) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x1de34) = 0xffffffff;
  if ((*(uint *)(unaff_gp + -0x1e1e8) >> 6 & 1) == 0) {
    FUN_ram_02d7d712(*(undefined4 *)(param_1 + 8),param_1);
  }
  FUN_ram_02d895f6();
  FUN_ram_02da16d4(param_1);
  FUN_ram_02da204a();
  return;
}
