// 功能：实现 CsrBtCmDmHciSniffSubRatingIndHandler：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciSniffSubRatingIndHandler
// 地址：0x1a4260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciSniffSubRatingIndHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *local_18;
  int local_14;

  iVar4 = *param_1;
  local_14 = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),&local_18);
  if ((local_18 != (undefined1 *)0x0) && (*(char *)(iVar4 + 4) == '\0')) {
    *local_18 = 1;
    uVar1 = *(undefined2 *)(iVar4 + 0x12);
    uVar2 = *(undefined2 *)(iVar4 + 0x14);
    uVar3 = *(undefined2 *)(iVar4 + 0x16);
    *(undefined2 *)(local_18 + 2) = *(undefined2 *)(iVar4 + 0x10);
    *(undefined2 *)(local_18 + 4) = uVar1;
    *(undefined2 *)(local_18 + 6) = uVar2;
    *(undefined2 *)(local_18 + 8) = uVar3;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
