// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_00014c80
// 地址：0x14c80
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_00014c80(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "NIS";
  case 2:
    return "SUNYP";
  case 3:
    return "IVY";
  case 4:
    return "DNS";
  case 5:
    return "X500";
  case 6:
    return "DNANS";
  case 7:
    return "XCHS";
  case 8:
    return "CDS";
  default:
    return "UNKNOWN";
  }
}
