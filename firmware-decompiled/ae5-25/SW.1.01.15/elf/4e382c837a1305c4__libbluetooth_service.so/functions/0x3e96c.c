// 功能：实现 BTCall_addCallNumber：设置、写入或发送数据；调用 strlen、memset、memcpy、__android_log_print，使用字符串 "pCall NULL "，根据条件分支处理，读写参数对象字段。
// 名称：BTCall_addCallNumber
// 地址：0x3e96c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_addCallNumber(BTCall_*, char*) */

undefined4 BTCall_addCallNumber(BTCall_ *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;

  if (param_1 == (BTCall_ *)0x0) {
    pcVar2 = "pCall NULL\n";
  }
  else {
    sVar1 = strlen(param_2);
    if (sVar1 < 0x80) {
      memset(param_1 + 0x18,0,0x80);
      sVar1 = strlen(param_2);
      memcpy(param_1 + 0x18,param_2,sVar1);
      return 0;
    }
    pcVar2 = "number too long\n";
  }
  __android_log_print(6,0,pcVar2);
  return 2;
}
