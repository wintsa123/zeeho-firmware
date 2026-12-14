// 功能：检查地址加 7 的进位与末地址上界，按 8 字节写入用户数据，值来自r2、r3。越界或异常返回 -14。
// 名称：__put_user_8
// 地址：0xc052e028
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* ARM 寄存器约定，r0 返回状态，r2、r3 提供写值。last 为包含末字节的地址上界。 */
int __put_user_8(uint addr, uint last, uint r2, uint r3)
{
  uint end = addr + 7u;
  if (end < addr || end > last)
    goto bad;
  CSDB();
  /* 任一字访存异常由异常表转至 bad。 */
  /* 第二字写入异常时，第一字可能已经写入。 */
  *(uint *)addr = (uint)r2;
  *(uint *)(addr + 4) = r3;
  return 0;

bad:
  return -14;
}
