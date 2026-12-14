// 功能：实现 CsrBtSdReadDeviceListIndSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00216590、LAB_002165a2，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdReadDeviceListIndSerFree
// 地址：0x21655c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceListIndSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (uVar3 = *(uint *)(param_1 + 4), uVar3 != 0)) {
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = 0;
    uVar6 = 0;
    iVar4 = iVar2;
    if (*(short *)(iVar2 + 0xc) != 0) goto LAB_00216590;
    while (uVar6 = uVar6 + 1, uVar6 < uVar3) {
      while( true ) {
        iVar5 = iVar5 + 0x18;
        iVar4 = iVar2 + iVar5;
        if (*(short *)(iVar4 + 0xc) == 0) break;
LAB_00216590:
        uVar6 = uVar6 + 1;
        CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
        uVar3 = *(uint *)(param_1 + 4);
        iVar2 = *(int *)(param_1 + 8);
        if (uVar3 <= uVar6) goto LAB_002165a2;
      }
    }
LAB_002165a2:
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
