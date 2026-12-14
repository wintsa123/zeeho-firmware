// 功能：内嵌驱动 0x13c84 freecmd，若包装对象首字段指向一块已分配缓冲则先释放它，再释放包装对象。
// 名称：FUN_003351a2
// 地址：0x3351a2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x23c84。
void FUN_003351a2(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}
