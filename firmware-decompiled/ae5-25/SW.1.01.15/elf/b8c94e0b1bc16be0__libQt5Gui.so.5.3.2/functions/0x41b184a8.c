// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b1d8b0、memmove、FUN_41b1d8f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b184a8
// 地址：0x41b184a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b184a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_48 [4];
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  undefined4 local_30;
  void *local_2c;
  void *local_28;
  void *local_24;
  void *local_20;
  undefined4 uStack_1c;

  FUN_41b1d8b0(auStack_48,param_2,param_1[5]);
  FUN_41b1d8b0(&local_30,param_2,param_3);
  if (param_1[5] != 0) {
    memmove(local_20,local_38,param_1[5]);
    memmove(local_24,local_3c,param_1[5] << 2);
    memmove(local_28,local_40,param_1[5] << 2);
    memmove(local_2c,local_44,param_1[5] << 2);
  }
  FUN_41b1d8f6(&local_30,param_1[5],0xffffffff);
  *param_1 = local_30;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  param_1[4] = local_20;
  param_1[5] = uStack_1c;
  return;
}
