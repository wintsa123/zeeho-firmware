// 功能：实现 CsrBtSdBuildReadDeviceListCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdBuildReadDeviceListCfm
// 地址：0x18d46c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdBuildReadDeviceListCfm(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(int *)(puVar3 + 4) = param_1;
  *puVar3 = 0x8006;
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = CsrPmemAlloc(param_1 * 0x18);
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
