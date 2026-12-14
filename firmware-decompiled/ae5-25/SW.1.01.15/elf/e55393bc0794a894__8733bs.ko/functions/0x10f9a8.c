// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0010e204、FUN_0010d5c0、FUN_0010ed2c、FUN_0010e528、FUN_0010e87c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010f9a8
// 地址：0x10f9a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010f9a8(int param_1)

{
  int iVar1;
  undefined1 local_11;

  iVar1 = *(int *)(param_1 + 0x2f4);
  FUN_0010e204(param_1,1,0);
  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    local_11 = 1;
    FUN_0010d5c0(param_1,99,1,&local_11);
    *(undefined1 *)(param_1 + 0x88) = 1;
  }
  FUN_0010ed2c(param_1,1,2);
  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
  *(undefined1 *)(param_1 + 0x30d) = 1;
  *(undefined1 *)(param_1 + 0x371) = 1;
  FUN_0010e87c(param_1,0);
  if (*(char *)(iVar1 + 0x1c) == '\x01') {
    (**(code **)(param_1 + 0x3a4))(param_1,0xffff,0);
  }
  else {
    (**(code **)(param_1 + 0x3a8))(param_1,0xffffffff,0);
  }
  return;
}
