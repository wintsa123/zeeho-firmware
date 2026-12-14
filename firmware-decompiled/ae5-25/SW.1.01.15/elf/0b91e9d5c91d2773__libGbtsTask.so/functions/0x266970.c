// 功能：实现 dm_sm_handle_init_req：解析输入并执行相应处理流程；调用 CsrPmemFree、CsrPmemAlloc、memset、__stack_chk_fail、FUN_002663c4，操作全局量 DAT_0047f398，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_handle_init_req
// 地址：0x266970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_init_req(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *__s;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(DAT_0047f398);
  __s = (void *)CsrPmemAlloc(0x3c);
  DAT_0047f398 = memset(__s,0,0x3c);
  puVar2 = DAT_0047f398;
  puVar6 = param_1;
  do {
    puVar5 = puVar6;
    puVar4 = puVar2;
    puVar6 = puVar5 + 4;
    uVar8 = puVar5[1];
    uVar7 = puVar5[2];
    uVar3 = puVar5[3];
    *puVar4 = *puVar5;
    puVar4[1] = uVar8;
    puVar4[2] = uVar7;
    puVar4[3] = uVar3;
    puVar2 = puVar4 + 4;
  } while (puVar6 != param_1 + 0xc);
  uVar3 = puVar5[5];
  puVar4[4] = *puVar6;
  puVar4[5] = uVar3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_002663c4(0);
  return;
}
