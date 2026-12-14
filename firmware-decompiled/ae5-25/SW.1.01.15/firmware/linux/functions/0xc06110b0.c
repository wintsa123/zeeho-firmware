// 功能：binder state 的 seq_file 展示：先列出死亡节点，再输出全部 proc 的完整状态（含引用）。
// 名称：binder_state_show
// 地址：0xc06110b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06110fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_state_show(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;

  bVar3 = DAT_c084bd68 ^ 1;
  if (bVar3 != 0) {
    mutex_lock(&DAT_c082de28);
  }
  seq_puts(param_1,"binder state:\n");
  piVar2 = _DAT_c084bd60;
  piVar1 = _DAT_c084bd6c;
  if (_DAT_c084bd6c != (int *)0x0) {
    seq_puts(param_1,"dead nodes:\n");
    piVar2 = _DAT_c084bd60;
    piVar1 = _DAT_c084bd6c;
  }
  for (; (_DAT_c084bd60 = piVar2, piVar1 != (int *)0x0 && (piVar1 + -4 != (int *)0x0));
      piVar1 = (int *)*piVar1) {
    print_binder_node(param_1,piVar1 + -4);
    piVar2 = _DAT_c084bd60;
  }
  do {
    if (piVar2 == (int *)0x0) break;
    print_binder_proc(param_1,piVar2,1);
    piVar2 = (int *)*piVar2;
  } while (piVar2 != (int *)0x0);
  if (bVar3 == 0) {
    return 0;
  }
  mutex_unlock(&DAT_c082de28);
  return 0;
}
