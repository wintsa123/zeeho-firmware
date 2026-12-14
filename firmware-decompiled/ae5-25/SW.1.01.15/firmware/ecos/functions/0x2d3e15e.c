// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d40288、FUN_ram_02d34994，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3e15e
// 地址：0x2d3e15e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d3e15e(int *param_1,ushort *param_2,ushort *param_3,short *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort *puVar6;

  iVar2 = *param_1;
  bVar5 = false;
  iVar4 = param_1[7];
  puVar6 = param_2;
  while( true ) {
    uVar3 = 0;
    if (7 < param_1[8]) {
      if (iVar2 == 0) {
        uVar3 = FUN_ram_02d40288(iVar4,1);
      }
      else {
        uVar3 = (uint)(*puVar6 >> 0xf);
        FUN_ram_02d34994(iVar4,uVar3,1);
      }
      param_1[8] = param_1[8] + -8;
    }
    if (param_1[1] != 0) {
      if (uVar3 == 0) {
        uVar1 = 0x4000;
      }
      else {
        uVar1 = 0xc000;
      }
      *puVar6 = uVar1;
    }
    if ((param_3 != (ushort *)0x0) <= bVar5) break;
    bVar5 = true;
    puVar6 = param_3;
  }
  if (param_4 != (short *)0x0) {
    *param_4 = (short)*param_2 >> 4;
  }
  return 1;
}
