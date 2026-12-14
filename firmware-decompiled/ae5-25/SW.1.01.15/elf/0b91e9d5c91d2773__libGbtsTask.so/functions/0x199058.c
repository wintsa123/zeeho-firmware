// 功能：实现 CsrBtCmDmHciReadClockOffsetCompleteHandler：查询、读取或获取所需数据；调用 FUN_00198c58、dm_clear_param_cache_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadClockOffsetCompleteHandler
// 地址：0x199058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadClockOffsetCompleteHandler(int *param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short *local_20;
  int local_1c;

  iVar3 = *param_1;
  local_20 = (short *)0x0;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar3 + 4) == '\0') {
    FUN_00198c58(param_1,&local_20,(undefined4 *)(iVar3 + 8));
    sVar2 = *(short *)((int)param_1 + 0xbe);
    *local_20 = sVar2;
    if (sVar2 == -1) {
      sVar2 = 1;
    }
    else {
      sVar2 = sVar2 + 1;
    }
    *(short *)((int)param_1 + 0xbe) = sVar2;
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(local_20 + 2) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(local_20 + 4) = uVar1;
    local_20[6] = *(short *)(iVar3 + 0x10);
  }
  dm_clear_param_cache_req(iVar3 + 8,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
