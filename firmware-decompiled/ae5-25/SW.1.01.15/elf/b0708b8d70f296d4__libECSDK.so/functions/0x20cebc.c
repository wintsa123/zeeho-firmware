// 功能：功能未能确认；可见函数指针操作。
// 名称：RAND_egd
// 地址：0x20cebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_egd(char *path)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e76ec)(path,0xff);
  return iVar1;
}
