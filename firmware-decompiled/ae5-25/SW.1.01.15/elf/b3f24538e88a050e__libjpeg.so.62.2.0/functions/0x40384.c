// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv，使用字符串 "JSIMD_FORCENEON"，并访问全局量 DAT_0005724c，根据条件分支处理。
// 名称：FUN_00040384
// 地址：0x40384
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00040384(void)

{
  char *pcVar1;

  DAT_0005724c = 0x10;
  getenv("JSIMD_FORCENEON");
  pcVar1 = getenv("JSIMD_FORCENONE");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 == '1')) && (pcVar1[1] == '\0')) {
    DAT_0005724c = 0;
  }
  pcVar1 = getenv("JSIMD_NOHUFFENC");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 == '1')) && (pcVar1[1] == '\0')) {
    DAT_00057250 = 0;
  }
  return;
}
