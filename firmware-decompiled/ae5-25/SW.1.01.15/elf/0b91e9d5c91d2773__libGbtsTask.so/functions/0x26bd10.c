// 功能：实现 sm_data_sign_check：检查条件或比较数据并返回判断结果；调用 CsrBtMemCpyUnpack、CsrBtMemCpyPack、memcmp、read_uint32、dm_sm_update_sign_counter，根据条件分支处理，读写参数对象字段。
// 名称：sm_data_sign_check
// 地址：0x26bd10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_data_sign_check(int param_1,void *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x12) == '\0') {
    CsrBtMemCpyUnpack(iVar2,param_3 + 8,4);
  }
  else {
    CsrBtMemCpyPack(param_2,iVar2,4);
    iVar2 = memcmp(param_2,(void *)(param_3 + 8),8);
    if (iVar2 == 0) {
      local_20 = (*(ushort *)(param_1 + 0x14) - 4) + *(int *)(param_1 + 0x18);
      uVar3 = read_uint32(&local_20);
      uVar1 = dm_sm_update_sign_counter(uVar3,param_1 + 4);
      *(undefined1 *)(param_1 + 0x1c) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 5;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
