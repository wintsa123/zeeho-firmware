// 功能：功能未能确认；可见对 gckHARDWARE_QueryStateTimer、seq_printf 的调用。
// 名称：gc_idle_show
// 地址：0xc0569e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0569ec2) */

undefined4 gc_idle_show(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  iVar2 = *(int *)(iVar1 + 4);
  if ((iVar2 == 0) && (iVar2 = *(int *)(iVar1 + 8), iVar2 == 0)) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  gckHARDWARE_QueryStateTimer
            (*(undefined4 *)(iVar2 + 0xc),&uStack_38,&uStack_30,&uStack_28,&uStack_20,&uStack_18,
             &uStack_10);
  seq_printf(param_1,"Start:   %llu ns\n",uStack_38,uStack_34);
  seq_printf(param_1,"End:     %llu ns\n",uStack_30,uStack_2c);
  seq_printf(param_1,"On:      %llu ns\n",uStack_28,uStack_24);
  seq_printf(param_1,"Off:     %llu ns\n",uStack_20,uStack_1c);
  seq_printf(param_1,"Idle:    %llu ns\n",uStack_18,uStack_14);
  seq_printf(param_1,"Suspend: %llu ns\n",uStack_10,uStack_c);
  return 0;
}
