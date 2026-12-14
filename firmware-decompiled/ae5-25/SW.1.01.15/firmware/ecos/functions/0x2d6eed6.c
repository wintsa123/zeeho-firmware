// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e，使用字符串 "pVRNav get NAV handle fail!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6eed6
// 地址：0x2d6eed6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6eed6(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = FUN_ram_02d6cba2();
  if (iVar2 == 0) {
    FUN_ram_02e6869e("pVRNav get NAV handle fail!!\n");
    return 0xfffffffd;
  }
  uVar4 = 0;
  uVar3 = 1;
  while( true ) {
    if ((uint)**(byte **)(iVar2 + 0x40) <= (uVar4 & 0xff)) {
      return uVar3;
    }
    iVar1 = uVar4 * 0xc;
    uVar4 = uVar4 + 1;
    if (uVar4 == param_1) break;
    uVar3 = uVar3 + *(ushort *)(*(int *)(*(byte **)(iVar2 + 0x40) + 4) + iVar1 + 2) & 0xffff;
  }
  return uVar3;
}
