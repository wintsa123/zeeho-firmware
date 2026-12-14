// 功能：实现 CsrBtAvrcpCtGetAttributesCfmBuild：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetAttributesCfmBuild
// 地址：0x16efd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetAttributesCfmBuild(undefined1 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  *puVar3 = 0x820d;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 6) = 0;
  puVar3[7] = 0;
  *(undefined4 *)(puVar3 + 8) = 0;
  uVar5 = *param_3;
  uVar4 = param_3[1];
  puVar3[0xc] = 0;
  *(undefined4 *)(puVar3 + 2) = uVar5;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  puVar3[10] = 0x800a;
  puVar3[0xb] = 0x11;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
