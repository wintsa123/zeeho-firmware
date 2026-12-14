// 功能：实现 CsrBtSdReadDeviceListCfmSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0021682c、LAB_0021683e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdReadDeviceListCfmSerFree
// 地址：0x2167f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceListCfmSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (uVar3 = *(uint *)(param_1 + 8), uVar3 != 0)) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar5 = 0;
    uVar6 = 0;
    iVar4 = iVar2;
    if (*(short *)(iVar2 + 0xc) != 0) goto LAB_0021682c;
    while (uVar6 = uVar6 + 1, uVar6 < uVar3) {
      while( true ) {
        iVar5 = iVar5 + 0x18;
        iVar4 = iVar2 + iVar5;
        if (*(short *)(iVar4 + 0xc) == 0) break;
LAB_0021682c:
        uVar6 = uVar6 + 1;
        CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
        uVar3 = *(uint *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
        if (uVar3 <= uVar6) goto LAB_0021683e;
      }
    }
LAB_0021683e:
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
