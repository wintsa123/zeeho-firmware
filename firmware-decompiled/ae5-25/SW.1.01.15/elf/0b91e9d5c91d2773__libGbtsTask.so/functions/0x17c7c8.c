// 功能：实现 CsrBtHfSendIndicatorsUpdateCfm：设置、写入或发送数据；调用 CsrPmemAlloc、strlen、memcpy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendIndicatorsUpdateCfm
// 地址：0x17c7c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendIndicatorsUpdateCfm(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  size_t sVar3;
  void *pvVar4;
  void *__src;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  uVar5 = *(undefined4 *)(iVar6 + 8);
  *puVar2 = 0x800f;
  *(undefined4 *)(puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 2) = uVar5;
  *(undefined4 *)(puVar2 + 6) = 0;
  if (param_2 == 0xffff) {
    if (*(char **)(iVar6 + 0x24) != (char *)0x0) {
      sVar3 = strlen(*(char **)(iVar6 + 0x24));
      uVar7 = sVar3 + 1 & 0xffff;
      pvVar4 = (void *)CsrPmemAlloc(uVar7);
      *(void **)(puVar2 + 4) = pvVar4;
      memcpy(pvVar4,*(void **)(iVar6 + 0x24),uVar7);
      *(undefined1 *)(uVar7 + *(int *)(puVar2 + 4) + -1) = 0;
    }
    if (*(char **)(iVar6 + 0x28) != (char *)0x0) {
      sVar3 = strlen(*(char **)(iVar6 + 0x28));
      uVar7 = sVar3 + 1 & 0xffff;
      pvVar4 = (void *)CsrPmemAlloc(uVar7);
      __src = *(void **)(iVar6 + 0x28);
      *(void **)(puVar2 + 6) = pvVar4;
      memcpy(pvVar4,__src,uVar7);
      *(undefined1 *)(uVar7 + *(int *)(puVar2 + 6) + -1) = 0;
    }
  }
  iVar6 = __stack_chk_guard;
  puVar2[8] = (short)param_2;
  if (iVar1 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar2);
  return;
}
