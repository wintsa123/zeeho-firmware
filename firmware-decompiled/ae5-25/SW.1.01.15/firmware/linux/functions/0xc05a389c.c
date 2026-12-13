// 功能：功能未能确认；可见对 scsi_block_when_processing_errors 的调用。
// 名称：sr_open
// 地址：0xc05a389c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_open(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = scsi_block_when_processing_errors(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
