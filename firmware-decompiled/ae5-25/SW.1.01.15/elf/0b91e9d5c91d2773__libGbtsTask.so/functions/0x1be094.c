// 功能：实现 CsrBtResamplingGetDataStereo：查询、读取或获取所需数据；调用 CircBufferGet、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtResamplingGetDataStereo
// 地址：0x1be094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtResamplingGetDataStereo(int *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = CircBufferGet(*(undefined4 *)(*param_1 + 0x28));
  if (iVar2 == 2) {
    iVar2 = *param_1;
    if ((*(char *)(iVar2 + 4) == '\x01') && (*(char *)(iVar2 + 0x10) == '\x01')) {
      CircBufferGet(*(undefined4 *)(param_1[1] + 0x28),param_3);
      uVar6 = 1;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x14);
      if (0 < iVar2) {
        puVar5 = (undefined2 *)(param_3 + -2);
        puVar3 = param_2;
        do {
          puVar4 = puVar3 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar3;
          puVar3 = puVar4;
        } while (puVar4 != param_2 + iVar2);
      }
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
