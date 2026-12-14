// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02da676a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da69d0
// 地址：0x2da69d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da69d0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = 0;
  *(int *)(param_1 + 0x2fc70) = param_1 + 8;
  *(code **)(param_1 + 0x2d344) = FUN_ram_02da8c64;
  *(code **)(param_1 + 8) = FUN_ram_02da8c64;
  *(undefined4 *)(param_1 + 0x2d3d8) = 0;
  *(undefined4 *)(param_1 + 0x2d3d4) = 0;
  *(undefined4 *)(param_1 + 0x2d3d0) = 0;
  *(undefined4 *)(param_1 + 0x2d3e4) = 0;
  *(undefined4 *)(param_1 + 0x2d3e0) = 0;
  *(undefined4 *)(param_1 + 0x2d3dc) = 0;
  FUN_ram_02d10b6c(param_1 + 0x2d3e8,0,0x42c);
  *(undefined4 *)(param_1 + 0x2d81c) = 0;
  *(undefined4 *)(param_1 + 0x2d818) = 1;
  FUN_ram_02d10b6c(param_1 + 0x2d820,0,0x6c);
  FUN_ram_02d10b6c(param_1 + 0x2d88c,0,0x6c);
  *(undefined4 *)(param_1 + 0x2d8f8) = 0;
  FUN_ram_02d10b6c(param_1 + 0x2d8fc,0,0xd8);
  *(undefined4 *)(param_1 + 0x2d9d4) = 0;
  *(undefined4 *)(param_1 + 0x2d9d8) = 0;
  *(int *)(param_1 + 0x2d814) = param_1 + 0x2d3e8;
  *(undefined4 *)(param_1 + 0x2d810) = 2;
  *(int *)(param_1 + 0x2d42c) = param_1 + 0x2d820;
  *(int *)(param_1 + 0x2d430) = param_1 + 0x2d88c;
  *(undefined4 *)(param_1 + 0x2fbf4) = 0;
  *(undefined4 *)(param_1 + 0x2fc18) = 0;
  *(undefined4 *)(param_1 + 0x2d2e4) = 0;
  *(undefined4 *)(param_1 + 0x2fc34) = 0;
  *(undefined4 *)(param_1 + 0x2fc3c) = 0;
  *(undefined4 *)(param_1 + 0x2fc40) = 0;
  *(undefined4 *)(param_1 + 0x2d2e8) = 0;
  *(undefined4 *)(param_1 + 0x2fc38) = 0;
  *(undefined4 *)(param_1 + 0x2fc44) = 0;
  *(undefined4 *)(param_1 + 0x2fc48) = 0;
  *(undefined4 *)(param_1 + 0x2fc4c) = 0;
  *(undefined4 *)(param_1 + 0x2fc50) = 0;
  *(undefined4 *)(param_1 + 0x2fc54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2fc58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d384) = 0;
  *(undefined4 *)(unaff_gp + 0x1c408 + (uint)*(byte *)(param_1 + 0x2d2cf) * 4) = 0xffffffff;
  *(undefined4 *)(unaff_gp + 0x1c3f8 + (uint)*(byte *)(param_1 + 0x2d2cf) * 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d3a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d3ac) = 0xffffffff;
  do {
    iVar1 = iVar2 + 0xbf9e;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
  } while (iVar2 != 0x80);
  *(undefined4 *)(param_1 + 0x2d354) = 1;
  if (*(char *)(param_1 + 0x2d2cf) == '\0') {
    FUN_ram_02da676a(param_1);
  }
  *(undefined4 *)(param_1 + 0x2fc2c) = 0;
  *(undefined4 *)(param_1 + 0x2fc28) = 0;
  *(undefined4 *)(param_1 + 0x2fc30) = 0;
  *(undefined4 *)(param_1 + 0x2d364) = 0;
  *(undefined4 *)(param_1 + 0x2d36c) = 0;
  *(undefined4 *)(param_1 + 0x2d370) = 1;
  *(undefined4 *)(param_1 + 0x2fbd4) = 0;
  *(undefined4 *)(param_1 + 0x2d350) = 0;
  *(undefined4 *)(param_1 + 0x2d358) = 0;
  *(undefined1 *)(param_1 + 0x2d35c) = 0;
  *(undefined4 *)(param_1 + 0x2d398) = 0;
  return;
}
