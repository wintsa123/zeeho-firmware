// 功能：功能未能确认；函数体调用了 FUN_002bd054。
// 名称：cJSON_PrintBuffered
// 地址：0x2bd980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_PrintBuffered(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = (*DAT_004784ec)(param_2);
  local_20 = 0;
  local_24 = param_2;
  FUN_002bd054(param_1,0,param_3,&local_28);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
