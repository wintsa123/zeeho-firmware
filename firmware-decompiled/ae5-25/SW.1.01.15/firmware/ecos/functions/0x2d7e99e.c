// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02e47a08、FUN_ram_02d1aff2、FUN_ram_02e472a8、FUN_ram_02e485b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7e99e
// 地址：0x2d7e99e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e99e(int param_1)

{
  int iVar1;
  int iVar2;
  short local_26;
  int local_24;

  iVar1 = FUN_ram_02d7d1e4();
  iVar2 = 0x12d;
  local_26 = 0;
  while ((FUN_ram_02e47a08(1,0,&local_26), local_26 == 0 && (iVar2 = iVar2 + -1, iVar2 != 0))) {
    FUN_ram_02d1aff2(10);
  }
  local_24 = 2;
  FUN_ram_02e472a8(0x10,iVar1,&local_24);
  if (local_24 != 2) {
    FUN_ram_02e472a8(0xc,iVar1,0);
  }
  if (iVar1 == 1) {
    FUN_ram_02e472a8(0x13,0,0);
  }
  FUN_ram_02e485b8(iVar1);
  FUN_ram_02d7e8f0(param_1);
  if ((*(int *)(param_1 + 0x348) != -1) || (*(int *)(param_1 + 0x34c) != -1)) {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x348);
    *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x34c);
  }
  *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x390) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x394) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x368) = 0;
  FUN_ram_02d8457e(param_1,0);
  if ((*(uint *)(param_1 + 0x34) >> 0x19 & 1) == 0) {
    FUN_ram_02d7d712(*(undefined4 *)(param_1 + 8),param_1);
  }
  return;
}
