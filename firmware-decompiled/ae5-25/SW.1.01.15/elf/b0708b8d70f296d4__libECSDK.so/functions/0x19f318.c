// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT_003624e0、DAT_003624e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019f318
// 地址：0x19f318
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019f318(undefined4 *param_1,int param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;

  (*DAT_003624e0)(*param_1);
  *param_1 = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    __s = (char *)(*DAT_003624e8)(param_2);
    if (__s == (char *)0x0) {
      return 0x1b;
    }
    sVar1 = strlen(__s);
    if (sVar1 < 0x7a1201) {
      *param_1 = __s;
      return 0;
    }
    (*DAT_003624e0)(__s);
    uVar2 = 0x2b;
  }
  return uVar2;
}
