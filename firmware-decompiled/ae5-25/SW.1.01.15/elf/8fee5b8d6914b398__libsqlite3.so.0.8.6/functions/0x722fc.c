// 功能：先按可变参数组合文本，再转交 0x72284 处理，释放临时字符串并返回状态，无法生成文本时返回 7。
// 名称：FUN_000722fc
// 地址：0x722fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

int FUN_000722fc(void *db, char **error, const char *format, ...)
{
  // 0x7230a 取出格式串，原栈上后续参数由辅助函数读取。
  va_list args;
  va_start(args, format);
  char *text = FUN_00034e24(db, format, args);
  va_end(args);
  if (!text) return 7;
  int status = FUN_00072284(db, error, text);
  FUN_0001cfe0(db, text);
  return status;
}
