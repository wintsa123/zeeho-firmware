// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00010eb4，操作全局量 DAT_0002519c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f88
// 地址：0x10f88
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_00010f88(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  size_t sVar2;
  char *__s;

  if (DAT_0002519c == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_0002519c)(param_1,param_2,param_4,param_5,param_6);
    if (uVar1 == 1) {
      __s = (char *)*param_2;
      sVar2 = strlen(__s);
      uVar1 = FUN_00010eb4(__s,sVar2,param_3 + 0xc);
      return (uVar1 ^ 1) & 0xff;
    }
  }
  return uVar1;
}
