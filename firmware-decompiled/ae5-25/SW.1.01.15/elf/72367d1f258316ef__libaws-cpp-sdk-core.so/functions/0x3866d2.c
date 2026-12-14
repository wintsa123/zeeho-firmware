// 功能：XMLUtil 的 ConvertUTF32ToUTF8 实现：将 UTF-32 码点编码为 UTF-8 字节序列，返回写入字节数或错误标记。
// 名称：ConvertUTF32ToUTF8
// 地址：0x3866d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ConvertUTF32ToUTF8(unsigned long, char*, int*) */

void Aws::External::tinyxml2::XMLUtil::ConvertUTF32ToUTF8(ulong param_1,char *param_2,int *param_3)

{
  byte *local_40;
  uint local_3c;
  undefined4 local_34 [10];

  local_34[8] = 0xbf;
  local_34[7] = 0x80;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0xc0;
  local_34[3] = 0xe0;
  local_34[4] = 0xf0;
  local_34[5] = 0xf8;
  local_34[6] = 0xfc;
  if (param_1 < 0x80) {
    *param_3 = 1;
  }
  else if (param_1 < 0x800) {
    *param_3 = 2;
  }
  else if (param_1 < 0x10000) {
    *param_3 = 3;
  }
  else {
    if (0x1fffff < param_1) {
      *param_3 = 0;
      return;
    }
    *param_3 = 4;
  }
  local_40 = (byte *)(param_2 + *param_3);
  local_3c = param_1;
  switch(*param_3) {
  case 4:
    local_40 = local_40 + -1;
    *local_40 = (byte)param_1 & 0x3f | 0x80;
    local_3c = param_1 >> 6;
  case 3:
    local_40 = local_40 + -1;
    *local_40 = (byte)local_3c & 0x3f | 0x80;
    local_3c = local_3c >> 6;
  case 2:
    local_40 = local_40 + -1;
    *local_40 = (byte)local_3c & 0x3f | 0x80;
    local_3c = local_3c >> 6;
  case 1:
    local_40[-1] = (byte)local_3c | (byte)local_34[*param_3];
    return;
  default:
    return;
  }
}
