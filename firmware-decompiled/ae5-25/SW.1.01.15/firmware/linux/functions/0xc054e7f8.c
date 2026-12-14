// 功能：在 debugfs 中导出整棵时钟树：持 clk_prepare_lock，遍历 clk_root_list，对每个根调用 clk_dump_subtree 输出 JSON 风格文本，节点间输出逗号并收尾
// 名称：clk_dump
// 地址：0xc054e7f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x48);
  seq_printf(param_1,&DAT_c0763b7c,param_3,param_4,param_4);
  clk_prepare_lock();
  piVar2 = (int *)*piVar4;
  if (piVar2 != (int *)0x0) {
    iVar1 = 1;
    do {
      if ((*piVar2 != 0) && (iVar3 = *piVar2 + -0x58, iVar3 != 0)) {
        if (iVar1 == 0) goto LAB_c054e83a;
        while( true ) {
          clk_dump_subtree(param_1,iVar3,0);
          iVar1 = *(int *)(iVar3 + 0x58);
          if (iVar1 == 0) break;
          iVar3 = iVar1 + -0x58;
          if (iVar3 == 0) {
            iVar1 = 0;
            break;
          }
LAB_c054e83a:
          seq_puts(param_1,&DAT_c076502c);
        }
      }
      piVar4 = piVar4 + 1;
      piVar2 = (int *)*piVar4;
    } while (piVar2 != (int *)0x0);
  }
  clk_prepare_unlock();
  seq_puts(param_1,&DAT_c0763b80);
  return 0;
}
