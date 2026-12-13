// 功能：功能未能确认；可见对 write 的调用。
// 名称：FS_Write
// 地址：0x279f8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Write(int, unsigned char*, unsigned int) */

uint FS_Write(int param_1,uchar *param_2,uint param_3)

{
  uint uVar1;

  if (param_2 == (uchar *)0x0) {
    puts("convert virt failed");
    return param_3;
  }
  uVar1 = write(param_1,param_2,param_3);
  return uVar1;
}
