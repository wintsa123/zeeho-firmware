// 功能：实现 BTSrv_setDenyConnection：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、black_list_add、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_setDenyConnection
// 地址：0x1adf4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setDenyConnection(BTAddr_ *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s %02x%02x%02x%02x%02x%02x prifles:%x isInclude:%d",
                        "BTSrv_setDenyConnection",*param_1,param_1[1],param_1[2],param_1[3],
                        param_1[4],param_1[5],param_2,param_3);
  }
  uVar3 = param_2 & 1;
  if ((int)(param_2 << 0x1d) < 0) {
    uVar3 = uVar3 | 2;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x20;
  }
  if ((int)(param_2 << 0x1c) < 0) {
    uVar3 = uVar3 | 0x80;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    uVar3 = uVar3 | 0x100;
  }
  if ((int)(param_2 << 0x19) < 0) {
    uVar3 = uVar3 | 0x2c3;
  }
  black_list_add(param_1,uVar3,(char)param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
