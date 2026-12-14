// 功能：实现 CsrBtAvrcpCtGetTotalNumberOfItemsCfmBuild：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetTotalNumberOfItemsCfmBuild
// 地址：0x16fbd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetTotalNumberOfItemsCfmBuild(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  iVar2 = __stack_chk_guard;
  puVar3[6] = 0x800a;
  *puVar3 = 0x8216;
  puVar3[7] = 0x11;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
