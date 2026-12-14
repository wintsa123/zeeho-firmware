// 功能：将 Aws::Transfer::TransferStatus 枚举值格式化为对应状态名称并写入输出流。
// 名称：operator<<
// 地址：0x3df5c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Aws::Transfer::TransferStatus) */

ostream * Aws::Transfer::operator<<(ostream *param_1,undefined4 param_2)

{
  char *pcVar1;
  string asStack_28 [28];

  switch(param_2) {
  case 0:
    pcVar1 = "EXACT_OBJECT_ALREADY_EXISTS";
    break;
  case 1:
    pcVar1 = "NOT_STARTED";
    break;
  case 2:
    pcVar1 = "IN_PROGRESS";
    break;
  case 3:
    pcVar1 = "CANCELED";
    break;
  case 4:
    pcVar1 = "FAILED";
    break;
  case 5:
    pcVar1 = "COMPLETED";
    break;
  case 6:
    pcVar1 = "ABORTED";
    break;
  default:
    pcVar1 = "UNKNOWN";
  }
  FUN_0003de68(asStack_28,pcVar1);
  std::operator<<(param_1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
