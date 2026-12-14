// 功能：图形驱动系统接口向有效的输出指针写入 4096 字节页大小，指针为空时返回 -1。
// 名称：gckOS_GetPageSize
// 地址：0xc056c3a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetPageSize(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = 0x1000;
  return 0;
}
