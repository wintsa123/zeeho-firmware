// 功能：从输入缓冲区逐字段反序列化 L2CA_REGISTER_FIXED_CID_CFM_T 消息。
// 名称：L2CA_REGISTER_FIXED_CID_CFM_TDes
// 地址：0x22c0bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 * L2CA_REGISTER_FIXED_CID_CFM_TDes(undefined4 param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  ushort local_22;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  puVar1 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  CsrUint16Des(puVar1,param_1,&local_20);
  CsrUint16Des(puVar1 + 2,param_1,&local_20);
  CsrUint16Des(puVar1 + 4,param_1,&local_20);
  CsrUint16Des(puVar1 + 6,param_1,&local_20);
  CsrUint16Des(&local_22,param_1,&local_20);
  bVar2 = local_1c != __stack_chk_guard;
  *(uint *)(puVar1 + 8) = (uint)local_22;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar1;
}
