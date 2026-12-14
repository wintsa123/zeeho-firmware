// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017bd0、memmove、FUN_00017d4c，操作全局量 DAT_000323d0、DAT_00032340，根据条件分支处理。
// 名称：FUN_00017de8
// 地址：0x17de8
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017de8(void)

{
  int iVar1;

  if (DAT_000323d0 == DAT_00032340) {
    return;
  }
  FUN_00017bd0();
  iVar1 = DAT_00032340 + -1;
  memmove(&DAT_000333e8 + DAT_000323d0,(void *)(DAT_000323d0 + 0x333e9),DAT_00032340 - DAT_000323d0)
  ;
  DAT_00032340 = iVar1;
  FUN_00017d4c();
  return;
}
