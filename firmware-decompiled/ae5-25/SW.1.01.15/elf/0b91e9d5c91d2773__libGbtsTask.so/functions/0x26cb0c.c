// 功能：实现 sm_aes_check_hash：检查条件或比较数据并返回判断结果；调用 CsrPmemAlloc、tbdaddr_copy、FUN_0026be6c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_aes_check_hash
// 地址：0x26cb0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_check_hash(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined2 local_3c;
  ushort local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = CsrPmemAlloc(0x1c,&__DT_PLTGOT);
  tbdaddr_copy(iVar1,param_3);
  tbdaddr_copy(iVar1 + 0xc,param_2);
  *(undefined1 *)(iVar1 + 0x18) = param_4;
  local_38 = 0;
  local_3a = *(ushort *)(param_2 + 10) >> 8;
  local_34 = 0;
  local_30 = 0;
  local_3c = (undefined2)CONCAT21(*(ushort *)(param_2 + 10),*(undefined1 *)(param_2 + 8));
  FUN_0026be6c(&local_3c,param_1,0,iVar1,0xe);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
