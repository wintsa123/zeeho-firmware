// 功能：实现 CsrBtCmL2caDisconnectIndHandler：清理、释放相关资源或注销对象；调用 FUN_001ac128、L2CA_DisconnectRsp、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caDisconnectIndHandler
// 地址：0x1ac46c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDisconnectIndHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  FUN_001ac128(param_1,0,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 0xc));
  if (*param_1 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    L2CA_DisconnectRsp(*(undefined1 *)(iVar2 + 10),*(undefined2 *)(iVar2 + 4));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
