// 功能：显示 vfsstat。
// 名称：show_vfsstat
// 地址：0xc04b85ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_vfsstat(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piStack_20;
  int iStack_1c;

  iStack_1c = *param_2;
  iVar3 = *(int *)(param_1 + 0x48);
  iVar2 = *(int *)(iStack_1c + 0x5c);
  piStack_20 = param_2;
  if (*(int *)(*(int *)(iVar2 + 0x24) + 0x40) == 0) {
    if (param_2[0xd] == 0) {
      seq_puts(param_1,"no device");
    }
    else {
      seq_puts(param_1,"device ");
      seq_escape(param_1,param_2[0xd],&DAT_c0751558);
    }
  }
  else {
    seq_puts(param_1,"device ");
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x24) + 0x40))(param_1,iStack_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  seq_puts(param_1," mounted on ");
  iVar3 = seq_path_root(param_1,&piStack_20,iVar3 + 4,&DAT_c0751558);
  if (iVar3 != 0) {
    return iVar3;
  }
  seq_putc(param_1,0x20);
  seq_puts(param_1,"with fstype ");
  show_type(param_1,iVar2);
  iVar3 = 0;
  if (*(int *)(*(int *)(iVar2 + 0x24) + 0x48) != 0) {
    seq_putc(param_1,0x20);
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x24) + 0x48))(param_1,iStack_1c);
  }
  seq_putc(param_1,10);
  return iVar3;
}
