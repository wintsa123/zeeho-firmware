// 功能：实现 CsrBtHidhCmSdcSearchInd：查询、读取或获取所需数据；调用 __stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmSdcSearchInd
// 地址：0x14a294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmSdcSearchInd(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x24);
  if ((*(int *)((uint)*(byte *)(param_1 + 0x12) * 0x78 + param_1 + 0x28) == 0x12) &&
     (*(short *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar3 + 4) == 0x1124) {
      puVar2 = *(undefined4 **)(iVar3 + 8);
      *(undefined4 *)(param_1 + 8) = *puVar2;
    }
    else {
      puVar2 = *(undefined4 **)(iVar3 + 8);
      if (*(int *)(iVar3 + 4) == 0x1200) {
        *(undefined4 *)(param_1 + 0xc) = *puVar2;
      }
    }
  }
  else {
    puVar2 = *(undefined4 **)(iVar3 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(puVar2);
  return;
}
