// 功能：实现 CsrBtAvrcpCtInformDispCharsetCfmBuild：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtInformDispCharsetCfmBuild
// 地址：0x16e0f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtInformDispCharsetCfmBuild(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8200;
  puVar3[2] = 0x800a;
  puVar3[3] = 0x11;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
