// 功能：XMLUtil 的 GetCharacterRef 实现：解析 XML 字符引用（&#nnn; / &#xhhhp;）并转换为 UTF-8 写入输出，返回消耗的输入字符数。
// 名称：GetCharacterRef
// 地址：0x386808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::GetCharacterRef(char const*, char*, int*) */

char * Aws::External::tinyxml2::XMLUtil::GetCharacterRef(char *param_1,char *param_2,int *param_3)

{
  byte *local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  int local_10;
  ulong local_c;

  *param_3 = 0;
  if ((param_1[1] != '#') || (param_1[2] == '\0')) {
    return param_1 + 1;
  }
  local_c = 0;
  local_14 = 1;
  if (param_1[2] == 'x') {
    if (param_1[3] == '\0') {
      return (char *)0x0;
    }
    local_18 = (byte *)strchr(param_1 + 3,0x3b);
    if (local_18 == (byte *)0x0) {
      return (char *)0x0;
    }
    local_10 = (int)local_18 - (int)param_1;
    while (local_18 = local_18 + -1, *local_18 != 0x78) {
      if ((*local_18 < 0x30) || (0x39 < *local_18)) {
        if ((*local_18 < 0x61) || (0x66 < *local_18)) {
          if ((*local_18 < 0x41) || (0x46 < *local_18)) {
            return (char *)0x0;
          }
          local_1c = *local_18 - 0x37;
        }
        else {
          local_1c = *local_18 - 0x57;
        }
      }
      else {
        local_1c = *local_18 - 0x30;
      }
      local_c = local_1c * local_14 + local_c;
      local_14 = local_14 << 4;
    }
  }
  else {
    if (param_1[2] == '\0') {
      return (char *)0x0;
    }
    local_20 = (byte *)strchr(param_1 + 2,0x3b);
    if (local_20 == (byte *)0x0) {
      return (char *)0x0;
    }
    local_10 = (int)local_20 - (int)param_1;
    while (local_20 = local_20 + -1, *local_20 != 0x23) {
      if ((*local_20 < 0x30) || (0x39 < *local_20)) {
        return (char *)0x0;
      }
      local_c = (*local_20 - 0x30) * local_14 + local_c;
      local_14 = local_14 * 10;
    }
  }
  ConvertUTF32ToUTF8(local_c,param_2,param_3);
  return param_1 + local_10 + 1;
}
