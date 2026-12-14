// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e340，操作全局量 LAB_ram_02e4ab64、LAB_ram_02e4ab6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4ab32
// 地址：0x2e4ab32
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4ab32(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  if (param_1 == iVar1) {
    iVar1 = _DAT_ram_9c00200c;
LAB_ram_02e4ab64:
    if (iVar1 != 0) {
      uVar3 = 0;
      goto LAB_ram_02e4ab6c;
    }
  }
  else if (param_1 == iVar2) {
    iVar1 = _DAT_ram_9c00203c;
    goto LAB_ram_02e4ab64;
  }
  uVar3 = 1;
LAB_ram_02e4ab6c:
  *param_2 = uVar3;
  return 0;
}
