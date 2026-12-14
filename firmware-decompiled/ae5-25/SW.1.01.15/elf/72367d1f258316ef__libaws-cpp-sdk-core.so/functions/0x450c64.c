// 功能：校验 HTTP 字段值：空值视为有效；非空时首尾字符不得为 HTTP 空白，且所有字符都在合法字段值字符表中
// 名称：aws_strutil_is_http_field_value
// 地址：0x450c64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_strutil_is_http_field_value(uint param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_c;

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else if (((&DAT_005b218c)[*param_2] == '\0') && ((&DAT_005b218c)[param_2[param_1 - 1]] == '\0')) {
    local_c = 0;
    do {
      uVar1 = local_c + 1;
      if ((&DAT_005b248c)[param_2[local_c]] != '\x01') {
        return 0;
      }
      local_c = uVar1;
    } while (uVar1 < param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
