// 功能：实现 CsrBtCmLeAcceptConnparamUpdateResHandler：设置、写入或发送数据；调用 dm_ble_connection_par_update_rsp、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeAcceptConnparamUpdateResHandler
// 地址：0x1b8888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAcceptConnparamUpdateResHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  dm_ble_connection_par_update_rsp
            (*(undefined1 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0x12),
             *(undefined2 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x16),
             *(undefined2 *)(iVar2 + 0x18),*(char *)(iVar2 + 0x1a) == '\0',0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
