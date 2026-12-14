// 功能：实现 rfc_update_msc_fc_status：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_update_msc_fc_status
// 地址：0x281b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_update_msc_fc_status(ushort *param_1,int param_2,ushort param_3,uint param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 << 0x14 < 0) {
    if ((param_4 & 2) == 0) {
      param_3 = param_3 | *param_1;
    }
    else {
      param_3 = *param_1 & ~param_3;
    }
    *param_1 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
