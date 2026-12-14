// 功能：实现 CsrBtSdScUpdateTrustLevelIndHandler：设置、写入或发送数据；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdScUpdateTrustLevelIndHandler
// 地址：0x18e524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdScUpdateTrustLevelIndHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,iVar4 + 4);
  if ((iVar2 != 0) && (uVar3 = *(uint *)(iVar2 + 0x18), (int)(uVar3 << 0x1e) < 0)) {
    if (*(char *)(iVar4 + 0xc) == '\0') {
      *(uint *)(iVar2 + 0x18) = uVar3 & 0xfffffffb;
    }
    else {
      *(uint *)(iVar2 + 0x18) = uVar3 | 4;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
