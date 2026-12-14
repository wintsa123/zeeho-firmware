// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da158e、FUN_ram_02da15a4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02da1642
// 地址：0x2da1642
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da1642(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  ushort local_2c;
  ushort local_2a;
  ushort local_28;
  ushort local_26;

  if (*(char *)(*(int *)(unaff_gp + -0x1e0f4) + 0x4cad) != '\0') {
    uVar1 = FUN_ram_02da158e();
    for (uVar3 = 0; uVar3 != uVar1; uVar3 = uVar3 + 1 & 0xff) {
      iVar2 = FUN_ram_02da15a4(&local_2c,uVar3);
      if ((((iVar2 != 0) && (local_2c <= param_1)) && (param_1 <= local_28)) &&
         ((local_2a <= param_2 && (param_2 <= local_26)))) {
        return uVar3 + 1;
      }
    }
  }
  return 0;
}
