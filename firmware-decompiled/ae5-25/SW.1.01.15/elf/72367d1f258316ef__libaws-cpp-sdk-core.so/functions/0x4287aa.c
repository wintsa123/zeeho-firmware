// 功能：功能未能确认；可见对 aws_mem_acquire_many 的调用。
// 名称：aws_crt_statistics_handler_new_http_connection_monitor
// 地址：0x4287aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_crt_statistics_handler_new_http_connection_monitor(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  iVar1 = aws_mem_acquire_many(param_1,2,&local_14,0xc,&local_18,0x30);
  if (iVar1 == 0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    memset(local_14,0,0xc);
    memset(local_18,0,0x30);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *local_18 = *param_2;
    local_18[1] = uVar2;
    local_18[2] = uVar3;
    local_18[3] = uVar4;
    uVar2 = param_2[5];
    local_18[4] = param_2[4];
    local_18[5] = uVar2;
    *local_14 = &DAT_00672954;
    local_14[1] = param_1;
    local_14[2] = local_18;
  }
  return local_14;
}
