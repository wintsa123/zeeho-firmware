// 功能：功能未能确认；可见对 complete 的调用。
// 名称：scsi_eh_done
// 地址：0xc0596da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_eh_done(undefined4 *param_1)

{
  if (*(int *)(*(int *)*param_1 + 0x40) == 0) {
    return;
  }
  complete();
  return;
}
