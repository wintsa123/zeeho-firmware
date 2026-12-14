// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2b720、FUN_ram_02e6869e、FUN_ram_02ddc66c、FUN_ram_02d2b83c、FUN_ram_02d2b84c，使用字符串 "TVD channel error "，根据条件分支处理。
// 名称：FUN_ram_02d2a6e2
// 地址：0x2d2a6e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a6e2(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;

  uVar1 = FUN_ram_02d2b720();
  if (3 < uVar1) {
    FUN_ram_02e6869e(" TVD channel error\n");
    return;
  }
  iVar4 = uVar1 * 0xc;
  iVar2 = FUN_ram_02ddc66c(iVar4 + 0xb3,3,&local_14);
  if (iVar2 == 0) {
    uVar3 = local_14;
  }
  else {
    uVar3 = 0x80;
  }
  FUN_ram_02d2b83c(uVar3);
  iVar2 = FUN_ram_02ddc66c(iVar4 + 0xb6,3,&local_14);
  if (iVar2 == 0) {
    uVar3 = local_14;
  }
  else {
    uVar3 = 0x20;
  }
  FUN_ram_02d2b84c(uVar3);
  iVar2 = FUN_ram_02ddc66c(iVar4 + 0xb9,3,&local_14);
  if (iVar2 == 0) {
    uVar3 = local_14;
  }
  else {
    uVar3 = 0x80;
  }
  FUN_ram_02d2b86c(uVar3);
  iVar2 = FUN_ram_02ddc66c(iVar4 + 0xbc,3,&local_14);
  if (iVar2 != 0) {
    local_14 = 0;
  }
  FUN_ram_02d2b85c(local_14);
  return;
}
