// 功能：实现 syslog_relay_start_capture：初始化、分配或创建对象并建立所需关联；调用 malloc、thread_new、debug_info_real，使用字符串 "syslog_relay_start_capture"，根据条件分支处理，读写参数对象字段。
// 名称：syslog_relay_start_capture
// 地址：0x22454
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_start_capture(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      iVar3 = param_1;
      piVar2 = malloc(0xc);
      if (piVar2 != (int *)0x0) {
        piVar2[2] = param_3;
        *piVar2 = param_1;
        piVar2[1] = param_2;
        iVar3 = thread_new(param_1 + 4,syslog_relay_worker,piVar2,syslog_relay_worker,iVar3,
                           syslog_relay_worker);
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
    else {
      debug_info_real("syslog_relay_start_capture","src/syslog_relay.c",0xb8,
                      "Another syslog capture thread appears to be running already.",param_1,param_2
                      ,param_3);
    }
    uVar1 = 0xffffff00;
  }
  return uVar1;
}
