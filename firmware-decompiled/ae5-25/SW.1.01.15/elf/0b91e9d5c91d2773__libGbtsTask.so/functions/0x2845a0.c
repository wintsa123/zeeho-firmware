// 功能：实现 L2CA_DisconnectReq：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "L2CA_DisconnectReq"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_DisconnectReq
// 地址：0x2845a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_DisconnectReq(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"L2CA_DisconnectReq");
  }
  iVar3 = __stack_chk_guard;
  puVar2[1] = param_1;
  *puVar2 = 0x503;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
