// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf4e、FUN_ram_02e6869e、failed、FUN_ram_02d1bfbc，使用字符串 "Warning: TSET lock failed (sdRet=%d). Retry. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddc384
// 地址：0x2ddc384
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc384(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  while (iVar1 = FUN_ram_02d1bf4e(0), iVar1 != 0) {
    FUN_ram_02e6869e("Warning: TSET lock failed (sdRet=%d). Retry.\n",iVar1);
  }
  if (param_2 == 0) {
    puVar2 = (uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = *puVar2 & ~(1 << (param_1 & 0x1f));
  }
  else {
    puVar2 = (uint *)((param_1 >> 5) * 4 + -0x63ffcd1c);
    uVar3 = 1 << (param_1 & 0x1f) | *puVar2;
  }
  *puVar2 = uVar3;
  FUN_ram_02d1bfbc(0);
  return;
}
