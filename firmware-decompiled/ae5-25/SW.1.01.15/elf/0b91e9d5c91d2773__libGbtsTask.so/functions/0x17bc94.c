// 功能：实现 CsrBtHfSaveQueueCleanUp：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfSaveQueueCleanUp
// 地址：0x17bc94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSaveQueueCleanUp(int param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  short *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  while (iVar1 = CsrMessageQueuePop(param_1 + 0x18,&local_22,&local_20), iVar1 != 0) {
    if (*local_20 == 0x1c) {
      CsrPmemFree(*(undefined4 *)(local_20 + 4));
    }
    CsrPmemFree(local_20);
  }
  iVar1 = *(int *)(iVar2 + 0x84);
  if (iVar1 != 0) {
    while (iVar1 = CsrMessageQueuePop(iVar1 + 4,&local_22,&local_20), iVar1 != 0) {
      if (local_22 == 0x104) {
        CsrPmemFree(*(undefined4 *)(local_20 + 6));
        CsrPmemFree(local_20);
      }
      else if (local_22 == 0x10e) {
        if (*local_20 == 0x1c) {
          CsrPmemFree(*(undefined4 *)(local_20 + 4));
        }
        else if (*local_20 == 0x18) {
          CsrPmemFree(*(undefined4 *)(local_20 + 6));
        }
        CsrPmemFree(local_20);
      }
      iVar1 = *(int *)(iVar2 + 0x84);
    }
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0x84) + 0xc));
    iVar1 = *(int *)(iVar2 + 0x84);
    *(undefined2 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
