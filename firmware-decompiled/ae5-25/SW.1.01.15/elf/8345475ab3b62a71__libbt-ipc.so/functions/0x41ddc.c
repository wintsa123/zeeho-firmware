// 功能：初始化自定义堆管理器全局状态，建立堆起止边界和空闲哨兵标记。
// 名称：MMU_Init
// 地址：0x41ddc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MMU_Init(void)

{
  if (DAT_00105f28 == '\0') {
    DAT_00105f2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    _DAT_00105f30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_00105f34 = &DAT_00125f28;
    _DAT_00105f28 = 1;
    _DAT_00105f38 = 0x7ffc7ffc;
    _DAT_00105f3c = DAT_00105f2c;
  }
  return;
}
