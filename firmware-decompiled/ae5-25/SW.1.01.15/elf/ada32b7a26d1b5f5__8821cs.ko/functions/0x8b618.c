// 功能：功能未能确认；可见对 PDE_DATA、proc_get_parent_data 的调用。
// 名称：rtw_adapter_proc_open
// 地址：0x8b618
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_adapter_proc_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  iVar2 = PDE_DATA();
  iVar2 = iVar2 * 0x14;
  uVar3 = proc_get_parent_data(param_1);
  cVar1 = adapter_proc_hdls[iVar2 + 4];
  if (cVar1 == '\0') {
    iVar2 = seq_open(param_2,*(undefined4 *)(adapter_proc_hdls + iVar2 + 8));
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x48) = uVar3;
    }
  }
  else if (cVar1 == '\x01') {
    pcVar4 = *(code **)(adapter_proc_hdls + iVar2 + 8);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = proc_get_dummy;
    }
    iVar2 = single_open(param_2,pcVar4,uVar3,proc_get_dummy,param_4);
  }
  else if (cVar1 == '\x02') {
    pcVar4 = *(code **)(adapter_proc_hdls + iVar2 + 8);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = proc_get_dummy;
    }
    iVar2 = single_open_size(param_2,pcVar4,uVar3,*(undefined4 *)(adapter_proc_hdls + iVar2 + 0xc));
  }
  else {
    iVar2 = -0x1e;
  }
  return iVar2;
}
