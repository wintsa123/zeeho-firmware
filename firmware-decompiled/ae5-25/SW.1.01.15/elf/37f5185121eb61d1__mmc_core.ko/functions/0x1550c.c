// 功能：实现 mmc_all_send_cid：设置、写入或发送数据；调用 memset、software_udf、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_all_send_cid
// 地址：0x1550c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_all_send_cid(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15554);
    (*pcVar1)();
  }
  local_44 = 2;
  uStack_40 = 0;
  local_2c = 0x67;
  iVar2 = mmc_wait_for_cmd(param_1,&local_44,3);
  if (iVar2 == 0) {
    *param_2 = local_3c;
    param_2[1] = uStack_38;
    param_2[2] = uStack_34;
    param_2[3] = uStack_30;
    return 0;
  }
  return iVar2;
}
