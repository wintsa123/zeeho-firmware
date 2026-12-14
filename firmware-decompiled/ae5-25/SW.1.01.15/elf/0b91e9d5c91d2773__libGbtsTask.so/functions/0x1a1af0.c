// 功能：实现 CsrBtCmGetSecurityConfResHandler：查询、读取或获取所需数据；调用 CsrPmemFree、dm_sm_init_req_le_enc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmGetSecurityConfResHandler
// 地址：0x1a1af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmGetSecurityConfResHandler(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if ((puVar2 != (undefined4 *)0x0) && (*(char *)(iVar1 + 0xd) == '\b')) {
    local_3c = *puVar2;
    local_38 = puVar2[1];
    local_34 = puVar2[2];
    local_30 = puVar2[3];
    CsrPmemFree(puVar2);
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x18);
  if ((puVar2 != (undefined4 *)0x0) && (*(char *)(iVar1 + 0x14) == '\b')) {
    local_2c = *puVar2;
    local_28 = puVar2[1];
    local_24 = puVar2[2];
    local_20 = puVar2[3];
    CsrPmemFree(*(undefined4 *)(iVar1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  dm_sm_init_req_le_enc
            (*(undefined2 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),
             *(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xc),
             &local_3c,*(undefined2 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),0x10,7,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
