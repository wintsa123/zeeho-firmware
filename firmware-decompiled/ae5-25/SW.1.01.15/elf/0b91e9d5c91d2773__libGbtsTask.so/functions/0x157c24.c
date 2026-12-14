// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ObexUtilServGetWithHeaderResponseEx、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00157c24
// 地址：0x157c24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00157c24(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9,undefined4 param_10,char param_11)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined2 local_20;
  int local_1c;

  local_2c = param_8;
  local_30 = param_10;
  if (param_11 == '\0') {
    uVar1 = 0xff;
  }
  else {
    uVar1 = 1;
  }
  local_28 = 0;
  local_20 = 0;
  local_24 = (uint)CONCAT21(CONCAT11(param_4,param_3),param_2);
  local_1c = __stack_chk_guard;
  ObexUtilServGetWithHeaderResponseEx
            (*param_1,param_6,&local_28,&local_24,param_5,param_7,&local_2c,0,0,0,0,0,&local_30,
             param_9,uVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
