// 功能：功能未能确认；可见对 print_binder_transaction、seq_printf 的调用。
// 名称：print_binder_work
// 地址：0xc060e2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_work(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  switch(*(undefined4 *)(param_4 + 8)) {
  case 1:
    print_binder_transaction(param_1,param_3,param_4 + -4);
    return;
  case 2:
    seq_printf(param_1,"%stransaction complete\n",param_2);
    return;
  case 3:
    seq_printf(param_1,"%snode work %d: u%016llx c%016llx\n",param_2,*(undefined4 *)(param_4 + -4),
               *(undefined4 *)(param_4 + 0x2c),0,*(undefined4 *)(param_4 + 0x30),0);
    return;
  case 4:
    seq_printf(param_1,"%shas dead binder\n",param_2);
    return;
  case 5:
    seq_printf(param_1,"%shas cleared dead binder\n",param_2);
    return;
  case 6:
    seq_printf(param_1,"%shas cleared death notification\n",param_2);
    return;
  default:
    seq_printf(param_1,"%sunknown work: type %d\n",param_2,*(undefined4 *)(param_4 + 8));
    return;
  }
}
