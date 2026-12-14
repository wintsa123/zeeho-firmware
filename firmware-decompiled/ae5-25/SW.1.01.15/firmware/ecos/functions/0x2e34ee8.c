// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34b80、FUN_ram_02e34918、FUN_ram_02e34bb0、FUN_ram_02d19c30、FUN_ram_02e6869e，使用字符串 "[TCON]write reg[%d]:0x%02x error read 0x%02x,…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e34ee8
// 地址：0x2e34ee8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34ee8(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int unaff_gp;
  ushort local_1a;

  if (param_3 == 0) {
    if (*(int *)(unaff_gp + 0x7f0) == 0) {
      FUN_ram_02e34b80();
    }
    FUN_ram_02e34918(param_1,param_2);
  }
  else {
    local_1a = 0;
    iVar1 = 0x29;
    while (FUN_ram_02e34bb0(param_1,&local_1a), local_1a != param_2) {
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      FUN_ram_02e34918(param_1,param_2);
      FUN_ram_02e6869e("[TCON]write reg[%d]:0x%02x error read 0x%02x, i[%d]\n",param_1,param_2,
                       local_1a,iVar1);
      iVar1 = iVar1 + 1;
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      if (iVar1 == 0x33) {
        return;
      }
    }
  }
  return;
}
