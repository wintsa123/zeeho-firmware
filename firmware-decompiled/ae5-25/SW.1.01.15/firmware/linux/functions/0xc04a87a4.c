// 功能：向 seq_file 缓冲区追加字符串：strlen 后若剩余空间足以容纳则以 mmiocpy 复制并推进 count，否则把 count 置为缓冲区容量（表示已满）
// 名称：seq_puts
// 地址：0xc04a87a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_puts(int *param_1,char *param_2)

{
  size_t __n;

  __n = strlen(param_2);
  if (__n + param_1[3] < (uint)param_1[1]) {
    mmiocpy((void *)(*param_1 + param_1[3]),param_2,__n);
    param_1[3] = param_1[3] + __n;
    return;
  }
  param_1[3] = param_1[1];
  return;
}
