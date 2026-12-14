// 功能：实现 CsrBtAvrcpCtGetFolderItemsCfmBuild：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetFolderItemsCfmBuild
// 地址：0x16f294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetFolderItemsCfmBuild
               (undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *puVar3 = 0x820a;
  puVar3[0xc] = 0x800a;
  puVar3[0xd] = 0x11;
  puVar3[2] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  *(undefined4 *)(puVar3 + 10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
