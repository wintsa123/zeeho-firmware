// 功能：功能未能确认；检查 uVar1 与掩码 8 按位与的结果是否为零。
// 名称：dm_sm_ulp_key_status
// 地址：0x25e510
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_ulp_key_status(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  piVar3 = (int *)FUN_0025dcec();
  iVar4 = *piVar3;
  uVar5 = 0;
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + param_2 * 4 + 0x18) == 0) {
      uVar5 = 0;
    }
    else {
      uVar1 = *(ushort *)(iVar4 + 0x14);
      if ((int)((uint)uVar1 << 0x1d) < 0) {
        if ((uVar1 & 8) == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 4;
        }
      }
      else if ((uVar1 & 8) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
