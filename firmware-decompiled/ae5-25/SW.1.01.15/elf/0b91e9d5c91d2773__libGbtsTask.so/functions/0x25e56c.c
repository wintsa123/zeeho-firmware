// 功能：实现 dm_sm_store_authorisation：设置、写入或发送数据；调用 FUN_0025dd60、CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_store_authorisation
// 地址：0x25e56c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_store_authorisation(undefined4 *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if ((param_2 & 6) != 0) {
    iVar2 = FUN_0025dd60(param_1 + 1,1);
    puVar3 = (undefined4 *)CsrPmemAlloc(0xc);
    uVar4 = *param_1;
    uVar5 = *(undefined4 *)(iVar2 + 0x30);
    *(ushort *)(puVar3 + 2) = param_2;
    puVar3[1] = uVar4;
    *puVar3 = uVar5;
    *(undefined4 **)(iVar2 + 0x30) = puVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
