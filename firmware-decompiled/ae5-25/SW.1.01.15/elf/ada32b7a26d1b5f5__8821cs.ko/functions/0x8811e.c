// 功能：实现 rtw_drv_proc_open：初始化、分配或创建对象并建立所需关联；调用 PDE_DATA、seq_open、single_open、single_open_size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_drv_proc_open
// 地址：0x8811e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_drv_proc_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = PDE_DATA();
  iVar2 = iVar2 * 0x14;
  cVar1 = drv_proc_hdls[iVar2 + 4];
  if (cVar1 == '\0') {
    iVar2 = seq_open(param_2,*(undefined4 *)(drv_proc_hdls + iVar2 + 8),0x14,0,param_4);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x48) = 0;
    }
  }
  else if (cVar1 == '\x01') {
    pcVar3 = *(code **)(drv_proc_hdls + iVar2 + 8);
    if (pcVar3 == (code *)0x0) {
      pcVar3 = proc_get_dummy;
    }
    iVar2 = single_open(param_2,pcVar3);
  }
  else if (cVar1 == '\x02') {
    pcVar3 = *(code **)(drv_proc_hdls + iVar2 + 8);
    if (pcVar3 == (code *)0x0) {
      pcVar3 = proc_get_dummy;
    }
    iVar2 = single_open_size(param_2,pcVar3,0,*(undefined4 *)(drv_proc_hdls + iVar2 + 0xc));
  }
  else {
    iVar2 = -0x1e;
  }
  return iVar2;
}
