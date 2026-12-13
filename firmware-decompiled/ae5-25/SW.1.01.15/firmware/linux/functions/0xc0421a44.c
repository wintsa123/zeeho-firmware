// 功能：功能未能确认；可见对 file_ns_capable、seq_printf 的调用。
// 名称：r_show
// 地址：0xc0421a44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 r_show(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if (*(uint *)(*(int *)(param_1 + 0x48) + 4) < 0x10000) {
    uVar2 = 4;
  }
  else {
    uVar2 = 8;
  }
  do {
    param_2 = *(int *)(param_2 + 0x14);
    if (param_2 == *(int *)(param_1 + 0x48)) {
      iVar1 = iVar1 << 1;
      goto LAB_c0421a6c;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  iVar1 = 10;
LAB_c0421a6c:
  file_ns_capable(*(undefined4 *)(param_1 + 0x44),&DAT_c0808774,0x15);
  seq_printf(param_1,"%*s%0*llx-%0*llx : %s\n",iVar1,&DAT_c07556d8,uVar2);
  return 0;
}
