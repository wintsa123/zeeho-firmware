// 功能：实现 mmc_send_if_cond：设置、写入或发送数据；调用 memset、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_send_if_cond
// 地址：0x16dd8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_send_if_cond(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  char local_3c [4];
  char local_38;
  undefined4 local_2c;

  memset(local_3c,0,0x2c);
  if ((param_2 & 0xff8000) == 0) {
    local_40 = 0xaa;
  }
  else {
    local_40 = 0x1aa;
  }
  local_44 = 8;
  local_2c = 0x2f5;
  iVar1 = mmc_wait_for_cmd(param_1,&local_44,0);
  if (iVar1 == 0) {
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
      local_38 = local_3c[0];
    }
    if (local_38 != -0x56) {
      iVar1 = -5;
    }
  }
  return iVar1;
}
