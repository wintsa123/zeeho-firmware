// 功能：实现 mmc_set_relative_addr：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_set_relative_addr
// 地址：0x15558
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_relative_addr(int *param_1)

{
  code *pcVar1;
  undefined4 local_3c;
  int local_38;
  undefined4 local_24;

  memset(&local_3c,0,0x34);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15588);
    (*pcVar1)();
  }
  local_3c = 3;
  local_38 = param_1[0x51] << 0x10;
  local_24 = 0x15;
  mmc_wait_for_cmd(*param_1,&local_3c);
  return;
}
