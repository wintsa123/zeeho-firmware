// 功能：实现 CsrBtCmSmLeSecurityReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、tbdaddr_copy、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmSmLeSecurityReq_struct
// 地址：0x1b05d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmSmLeSecurityReq_struct
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
          undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  *puVar2 = 0x46;
  tbdaddr_copy(puVar2 + 2,&local_34);
  iVar1 = __stack_chk_guard;
  puVar2[10] = param_4;
  puVar2[8] = param_5;
  puVar2[9] = param_6;
  if (local_24 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
