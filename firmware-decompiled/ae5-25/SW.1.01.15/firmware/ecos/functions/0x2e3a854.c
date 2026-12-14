// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] RTE module not ENABLE "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3a854
// 地址：0x2e3a854
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a854(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2038c) == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] RTE module not ENABLE\n","DRV_RTE_ColorBar",0xce);
    return;
  }
  iVar1 = *(int *)(unaff_gp + 0x86c);
  uVar2 = *(uint *)(iVar1 + 8) & 0xfffffffe;
  uVar3 = *(uint *)(iVar1 + 0xc) & 0xffffffef;
  *(uint *)(iVar1 + 8) = uVar2;
  *(uint *)(iVar1 + 0xc) = uVar3;
  *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) & 0xffefffff;
  if (param_1 == 2) {
    *(uint *)(iVar1 + 8) = uVar2 | 1;
    return;
  }
  if (param_1 == 3) {
    *(uint *)(iVar1 + 8) = uVar2 | 1;
    *(uint *)(iVar1 + 0xc) = uVar3 | 0x10;
    return;
  }
  if (param_1 == 1) {
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) | 0x100000;
    return;
  }
  return;
}
