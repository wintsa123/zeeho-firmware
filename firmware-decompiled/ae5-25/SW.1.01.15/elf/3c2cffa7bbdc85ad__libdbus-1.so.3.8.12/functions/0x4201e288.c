// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201d2f0、FUN_4202d520、dbus_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201e288
// 地址：0x4201e288
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201e288(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[0xf] != 0) {
    FUN_4201d2f0();
  }
  FUN_4202d520(param_1 + 5);
  FUN_4202d520(param_1 + 9);
  FUN_4202d520(param_1 + 1);
  iVar5 = param_1[0xd];
  iVar1 = param_1[0xe];
  if (0 < iVar1) {
    iVar2 = iVar5 + 8;
    iVar3 = iVar2;
    do {
      iVar4 = iVar3 + 0x18;
      FUN_4202d520(iVar3);
      iVar3 = iVar4;
    } while (iVar4 != iVar1 * 0x18 + iVar2);
  }
  dbus_free(iVar5);
  dbus_free(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
