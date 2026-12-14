// 功能：按十六进制打印一段字节：每字节两位大写 HEX，字节间交替输出 '-' 与 ' '。
// 名称：FUN_000a4fae
// 地址：0xa4fae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a4fae(int param_1,int param_2,int param_3,ostream *param_4)

{
  char local_18 [8];
  uint local_10;
  int local_c;

  local_18[0] = '\0';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_18[4] = 0;
  for (local_c = 0; local_c != param_3; local_c = local_c + 1) {
    local_10 = local_c + param_2;
    if (local_c != 0) {
      if ((local_10 & 1) == 0) {
        std::operator<<(param_4,' ');
      }
      else {
        std::operator<<(param_4,'-');
      }
    }
    snprintf(local_18,5,"%02X",(uint)*(byte *)(local_10 + param_1));
    std::operator<<(param_4,local_18);
  }
  return;
}
