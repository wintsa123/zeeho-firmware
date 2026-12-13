// 功能：判断是否为 Device。
// 名称：isDevice
// 地址：0x3b934
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* isDevice(char volatile*, unsigned char*) */

undefined4 isDevice(char *param_1,uchar *param_2)

{
  uchar *puVar1;
  int iVar2;

  puVar1 = param_2 + 0x11;
  iVar2 = 0;
  do {
    puVar1 = puVar1 + 1;
    if (*puVar1 != param_1[iVar2]) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 1;
}
