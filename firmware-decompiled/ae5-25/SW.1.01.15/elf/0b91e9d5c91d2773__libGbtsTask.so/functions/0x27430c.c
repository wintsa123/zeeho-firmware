// 功能：实现 SIGH_DuplicateSetResponse：设置、写入或发送数据；调用 CsrMblkDestroy、CsrMblkGetLength、CsrMblkDuplicateCreate、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：SIGH_DuplicateSetResponse
// 地址：0x27430c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_DuplicateSetResponse(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (param_2 != 0) {
    iVar3 = param_1 + (uint)*(byte *)(param_1 + 0x24) * 4;
    if (*(byte *)(param_2 + 4) - 1 == (uint)*(byte *)(iVar3 + 0x14)) {
      if (*(char *)(param_2 + 5) == *(char *)(iVar3 + 0x15)) {
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar2 = CsrMblkGetLength(uVar4);
        uVar2 = CsrMblkDuplicateCreate(uVar4,0,uVar2);
        *(undefined4 *)(param_1 + 0x28) = uVar2;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
