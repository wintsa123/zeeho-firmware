// 功能：实现 CsrBtCmDmWriteCacheParamsDirect：设置、写入或发送数据；调用 dm_write_cached_clock_offset_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteCacheParamsDirect
// 地址：0x198ea4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteCacheParamsDirect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined2 param_8)

{
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  *(undefined2 *)(param_1 + 0x14) = param_8;
  *(undefined1 *)(param_1 + 0xac) = param_5;
  *(undefined1 *)(param_1 + 0x18c) = param_7;
  *(undefined1 *)(param_1 + 0xad) = param_6;
  local_1c = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  *(undefined4 *)(param_1 + 0xb4) = param_3;
  local_24 = param_2;
  uStack_20 = param_3;
  dm_write_cached_clock_offset_req(&local_24,param_4,0,&local_24,param_2,param_3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
