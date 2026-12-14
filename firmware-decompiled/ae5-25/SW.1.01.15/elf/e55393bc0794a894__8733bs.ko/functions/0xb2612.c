// 功能：实现 sdio_write_port：设置、写入或发送数据；调用 rtl8733bs_write_port、rtw_sctx_done_err，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_write_port
// 地址：0xb2612
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int sdio_write_port(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtl8733bs_write_port
                    (*(undefined4 *)(param_1 + 4),param_3,*(undefined4 *)(param_4 + 0x2c),param_4,
                     param_4);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  rtw_sctx_done_err(param_4 + 0x24,uVar2);
  return iVar1;
}
