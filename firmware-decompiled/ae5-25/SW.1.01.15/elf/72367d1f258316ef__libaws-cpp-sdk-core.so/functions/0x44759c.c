// 功能：按名称查 HTTP 头枚举：在大小写敏感的全局头名哈希表中查找，未命中返回 0
// 名称：aws_http_str_to_header_name
// 地址：0x44759c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_str_to_header_name(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = FUN_00446d20(&DAT_006895e0,&local_18);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}
