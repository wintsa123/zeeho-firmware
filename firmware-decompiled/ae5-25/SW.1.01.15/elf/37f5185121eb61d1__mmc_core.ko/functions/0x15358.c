// 功能：实现 mmc_send_status：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_send_status
// 地址：0x15358
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_send_status(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x153a0);
    (*pcVar1)();
  }
  local_44 = 0xd;
  if (-1 < *(int *)(iVar2 + 0x174) << 0x1b) {
    local_40 = param_1[0x51] << 0x10;
  }
  local_2c = 0x195;
  iVar2 = mmc_wait_for_cmd(iVar2,&local_44,3);
  if ((iVar2 == 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = local_3c;
  }
  return;
}
