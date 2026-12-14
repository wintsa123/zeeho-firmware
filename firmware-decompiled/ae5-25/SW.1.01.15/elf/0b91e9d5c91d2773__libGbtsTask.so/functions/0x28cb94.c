// 功能：实现 CsrBtUtilSdrGetServiceUuid32AndResult：查询、读取或获取所需数据；调用 FUN_0028c928、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtUtilSdrGetServiceUuid32AndResult
// 地址：0x28cb94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetServiceUuid32AndResult
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined1 *local_30;
  undefined1 auStack_2c [16];
  int local_1c;

  local_30 = auStack_2c;
  local_1c = __stack_chk_guard;
  FUN_0028c928(param_1,param_2,2,param_3,&local_30,param_4,param_5,param_6);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
