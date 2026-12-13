// 功能：功能未能确认；可见对 SCT_get_validation_status 的调用。
// 名称：SCT_validation_status_string
// 地址：0xa41a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * SCT_validation_status_string(void)

{
  undefined4 uVar1;

  uVar1 = SCT_get_validation_status();
  switch(uVar1) {
  case 0:
    return "not set";
  case 1:
    return "unknown log";
  case 2:
    return "valid";
  case 3:
    return "invalid";
  case 4:
    return "unverified";
  case 5:
    return "unknown version";
  default:
    return "unknown status";
  }
}
