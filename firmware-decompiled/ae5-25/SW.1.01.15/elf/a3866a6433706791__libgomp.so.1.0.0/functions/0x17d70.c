// 功能：格式化并向标准错误流输出线程亲和性信息，超过栈缓冲容量时另行分配并重新格式化。
// 名称：entry
// 地址：0x17d70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void entry(uint thread, void *team, uint flags)
{
  byte local[512];
  const char **format = (const char **)0x42234;
  uint size = FUN_0002e7c8(local, 512, *format, thread, team, flags);
  byte *line = local;
  if (size >= 512) {
    line = FUN_00019d80(size + 1);
    FUN_0002e7c8(line, size + 1, *format, thread, team, flags);
  }
  line[size] = '\n';
  fwrite(line, 1, size + 1, stderr);
  if (line != local) free(line);
}
