// 功能：实现 Hal_TCON_GET_PWM_Duty：查询、读取或获取所需数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "TCON_IPC"，读写参数对象字段。
// 名称：Hal_TCON_GET_PWM_Duty
// 地址：0x11f20
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void Hal_TCON_GET_PWM_Duty(undefined4 param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0x1002;
  local_20 = 0;
  uStack_1c = uStack_28;
  __android_log_print(3,"TCON_IPC","%s:%d stDS.stTCONDS.eCmdType = 0x%x\n","Hal_TCON_GET_PWM_Duty",
                      0x1f,0x1002);
  local_24 = param_1;
  IPC_FunctionCall(0x10,&local_2c,0x14);
  *param_2 = (undefined1)local_20;
  *param_3 = uStack_1c;
  return;
}
