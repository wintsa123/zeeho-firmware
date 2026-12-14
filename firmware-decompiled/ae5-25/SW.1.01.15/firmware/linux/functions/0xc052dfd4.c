// 功能：检查地址加 0 的进位与末地址上界，按 1 字节写入用户数据，值来自r2。越界或异常返回 -14。
// 名称：__put_user_1
// 地址：0xc052dfd4
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* ARM 寄存器约定，r0 返回状态，r2 提供写值。last 为包含末字节的地址上界。 */
int __put_user_1(uint addr, uint last, uint r2)
{
  uint end = addr + 0u;
  if (end < addr || end > last)
    goto bad;
  CSDB();
  /* 本次访存异常由异常表转至 bad。 */
  *(byte *)addr = (byte)r2;
  return 0;

bad:
  return -14;
}
