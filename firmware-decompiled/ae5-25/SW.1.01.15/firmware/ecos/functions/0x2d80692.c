// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d80464，使用字符串 " !!Warning,Reconfig slide show "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d80692
// 地址：0x2d80692
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d80692(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar2 + 0xd4);
  if (((iVar1 != 0) && ((*(uint *)(iVar1 + 0x32c) >> 6 & 1) != 0)) &&
     (*(char *)(iVar1 + 0x194) == '\x03')) {
    FUN_ram_02e6869e("\n!!Warning,Reconfig slide show\n\n");
    *(uint *)(iVar1 + 0x32c) = *(uint *)(iVar1 + 0x32c) & 0xffffffbf;
    if (*(int *)(unaff_gp + -0x1e1d0) == 0) {
      FUN_ram_02e6869e("L:%d,Fast Factor error!\n",0x19e9);
      return;
    }
    iVar1 = FUN_ram_02d80464(iVar2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("L:%d,AVD_IF_ERROR,sdResult:%x\n",0x19f1,iVar1);
    }
  }
  return;
}
