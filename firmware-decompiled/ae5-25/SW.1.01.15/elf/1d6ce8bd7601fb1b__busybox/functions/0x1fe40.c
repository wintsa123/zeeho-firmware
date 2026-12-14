// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd58、FUN_00097328。
// 名称：FUN_0001fe40
// 地址：0x1fe40
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fe40(void)

{
  undefined4 local_44;
  undefined4 uStack_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined1 local_2b;
  undefined2 local_2a;

  FUN_0009dd58(0,&local_44);
  local_2b = 0x11;
  local_2a = 0x1a13;
  local_3c = local_3c & 0x8000137f | 0xc80;
  local_44 = 0x1500;
  uStack_40 = 5;
  local_38 = 0x8a3b;
  uStack_34 = 0x7f1c0300;
  local_30 = 0x415;
  FUN_00097328(&local_44);
  return;
}
