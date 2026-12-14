// 功能：实现 phydm_db_2_linear：处理相关业务逻辑；操作全局量 LAB_000ebc08，根据条件分支处理，使用常量 0xed4a555a、0xfffffff8、0x7ff，返回处理结果。
// 名称：phydm_db_2_linear
// 地址：0xebbd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

ulonglong phydm_db_2_linear(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 & 0xff;
  if (0x60 < uVar2) {
    uVar1 = 0xed4a555a;
LAB_000ebc08:
    return CONCAT44(uVar1 >> 0x1d,uVar1 << 3);
  }
  if (uVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar2 - 1 & 0xfffffff8;
    uVar1 = *(uint *)(&db_invert_table + (uVar1 + ((param_1 - 1) - uVar1 & 0xff)) * 4);
    if (2 < (uVar2 - 1 & 0x7ff) >> 3) goto LAB_000ebc08;
  }
  return (ulonglong)uVar1;
}
