// 功能：功能未能确认；可见对 _kstrtoul、down_read 的调用。
// 名称：mem_used_max_store
// 地址：0xc0593910
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mem_used_max_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iStack_14;

  piVar2 = *(int **)(param_1 + 0x1a8);
  iVar1 = _kstrtoul(param_3,10,&iStack_14);
  if (iVar1 == 0 && iStack_14 == 0) {
    down_read(piVar2 + 3);
    if (piVar2[0x23] != 0 || piVar2[0x22] != 0) {
      iVar1 = zs_get_total_pages(*(undefined4 *)(*piVar2 + 4));
      piVar2[0x1a] = iVar1;
    }
    up_read(piVar2 + 3);
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
