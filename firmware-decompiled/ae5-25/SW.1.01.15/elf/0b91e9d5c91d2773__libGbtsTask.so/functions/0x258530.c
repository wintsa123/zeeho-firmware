// 功能：实现 sds_fn_datawrite_cfm：处理相关业务逻辑；调用 L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sds_fn_datawrite_cfm
// 地址：0x258530
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_datawrite_cfm(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(int *)(sdscb + 0x20) == 0) {
    *(undefined1 *)(sdscb + 0x26) = 0;
  }
  else {
    L2CA_DataWriteReqEx(*(undefined2 *)(sdscb + 0x10),*(undefined2 *)(sdscb + 0x24),
                        *(int *)(sdscb + 0x20),0);
    iVar1 = sdscb;
    *(undefined4 *)(sdscb + 0x20) = 0;
    *(undefined1 *)(iVar1 + 0x26) = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
