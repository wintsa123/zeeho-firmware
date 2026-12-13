// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004102c0
// 地址：0x4102c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004102c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*_DAT_4ea00001)(param_1,2,*(undefined1 *)(param_1 + 0xcc),0xc0,param_4);
  (*_DAT_39200001)(0x53,*(undefined1 *)(param_1 + 0x1f2),(uint)*(ushort *)(param_1 + 0x26e) << 4,1,0
                  );
  return;
}
