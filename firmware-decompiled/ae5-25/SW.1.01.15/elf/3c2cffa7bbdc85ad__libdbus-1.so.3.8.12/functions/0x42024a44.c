// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420213b4、dbus_free、FUN_4202c7b8、FUN_4202c68c、FUN_4202d520，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42024a44
// 地址：0x42024a44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42024a44(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = param_1[10];
  if (param_1[0xc] != 0) {
    FUN_420213b4(iVar1,param_1 + 0xc);
    iVar1 = param_1[10];
  }
  dbus_free(iVar1);
  FUN_4202c7b8(param_1 + 5,(undefined *)0x84042939,0);
  FUN_4202c68c(param_1 + 5);
  FUN_4202d520(param_1 + 1);
  dbus_free(param_1);
  return;
}
