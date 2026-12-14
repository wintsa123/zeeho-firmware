// 功能：检查地址加 7 的进位与末地址上界，按 8 字节读取用户数据到r2、r3。越界或异常返回 -14，并清零r2、r3。
// 名称：__get_user_8
// 地址：0xc052d010
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* ARM 寄存器约定，r0 返回状态，r2、r3 接收读值。last 为包含末字节的地址上界。 */
int __get_user_8(uint addr, uint last)
{
  uint end = addr + 7u;
  if (end < addr || end > last)
    goto bad;
  CSDB();
  /* 任一字访存异常由异常表转至 bad。 */
  r2 = *(const uint *)addr;
  r3 = *(const uint *)(addr + 4);
  return 0;

bad:
  r2 = 0;
  r3 = 0;
  return -14;
}
