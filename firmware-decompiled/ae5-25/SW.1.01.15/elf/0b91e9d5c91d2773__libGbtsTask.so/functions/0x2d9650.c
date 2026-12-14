// 功能：实现 CsrBtGattConnFsmPrivatePeripheralAdvRestarted：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtGattStartScanProcedure、__stack_chk_fail，操作全局量 LAB_002d966e，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivatePeripheralAdvRestarted
// 地址：0x2d9650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivatePeripheralAdvRestarted(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_1c;
  undefined2 local_18;
  int local_14;

  iVar4 = *param_1;
  uVar3 = (uint)*(ushort *)(*(int *)(iVar4 + 4) + 0x54);
  local_14 = __stack_chk_guard;
  if (((int)(uVar3 << 0x1e) < 0) && ((uVar3 & 0x202) != 0x202)) {
    local_18 = 0x202;
    local_1c = iVar4;
    iVar2 = CsrCmnListSearch(iVar4 + 0x28,CsrBtGattAppIsProcedureMaskSet,&local_1c);
    if (iVar2 != 0) {
      CsrBtGattStartScanProcedure(iVar4,4);
      uVar1 = 0x3fff;
      goto LAB_002d966e;
    }
  }
  uVar1 = 0x17;
LAB_002d966e:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
