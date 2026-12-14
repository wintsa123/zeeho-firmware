// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、FUN_000209b4、FUN_00020908、free，操作全局量 DAT_0017245c，根据条件分支处理，返回处理结果。
// 名称：FUN_000209d4
// 地址：0x209d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000209d4(void)

{
  char *__ptr;
  undefined4 uVar1;

  if (DAT_0017245c == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    __ptr = strdup(DAT_0017245c);
    if (__ptr == (char *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      FUN_000209b4();
      uVar1 = FUN_00020908(__ptr);
      free(__ptr);
    }
  }
  return uVar1;
}
