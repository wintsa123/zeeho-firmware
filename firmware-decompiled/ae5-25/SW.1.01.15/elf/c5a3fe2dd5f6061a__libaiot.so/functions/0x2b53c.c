// 功能：实现 mbedtls_md_info_from_type：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x638、0x640、0x5fc，返回处理结果。
// 名称：mbedtls_md_info_from_type
// 地址：0x2b53c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_info_from_type(undefined4 param_1)

{
  int iVar1;

  switch(param_1) {
  case 4:
    iVar1 = 0x638;
    break;
  case 5:
    iVar1 = 0x640;
    break;
  case 6:
    iVar1 = 0x5fc;
    break;
  case 7:
    iVar1 = 0x628;
    break;
  case 8:
    iVar1 = 0x62c;
    break;
  default:
    return 0;
  }
  return *(undefined4 *)((int)&__DT_PLTGOT + iVar1);
}
