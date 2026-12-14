// 功能：实现 sm_handle_data_sign_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、memset、sm_data_sign_stage1、CsrPmemFree、FUN_0026bf60，操作全局量 LAB_0026caa6、LAB_0026caf4，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_data_sign_req
// 地址：0x26ca40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_data_sign_req(undefined4 *param_1)

{
  void *__s;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x54);
  puVar1 = memset(__s,0,0x54);
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  puVar6 = puVar1 + 8;
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  puVar1[4] = param_1[4];
  puVar1[5] = uVar3;
  puVar1[6] = uVar4;
  puVar1[7] = uVar5;
  iVar2 = sm_data_sign_stage1(puVar1,puVar6);
  if (iVar2 == 0) {
    CsrPmemFree(puVar1);
    goto LAB_0026caa6;
  }
  if (*(char *)((int)puVar1 + 0x12) == '\0') {
    if (*(char *)(puVar1 + 7) != '\0') {
LAB_0026caf4:
      FUN_0026bf60(puVar1);
      goto LAB_0026caa6;
    }
  }
  else {
    local_28 = (*(ushort *)(puVar1 + 5) - 4) + puVar1[6];
    uVar3 = read_uint32(&local_28);
    iVar2 = dm_sm_verify_counter(uVar3,puVar1 + 1);
    *(char *)(puVar1 + 7) = (char)iVar2;
    if (iVar2 != 0) goto LAB_0026caf4;
    if (*(char *)((int)puVar1 + 0x12) != '\0') {
      FUN_0026be6c(puVar1 + 0xc,puVar6,0,puVar1,0x10);
      goto LAB_0026caa6;
    }
  }
  *(undefined2 *)((int)puVar1 + 0x22) = 1;
  FUN_0026be6c(puVar6,0x48bc9e,0,puVar1,0xf);
LAB_0026caa6:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
