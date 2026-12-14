// 功能：实现 L2CA_UnregisterCfm：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、L2CA_PutMessage，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_UnregisterCfm
// 地址：0x2752dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_UnregisterCfm(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  puVar3[2] = param_2;
  puVar3[1] = (short)param_1;
  puVar3[3] = param_4;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *puVar3 = 0x558;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(param_1,5,puVar3);
  return;
}
