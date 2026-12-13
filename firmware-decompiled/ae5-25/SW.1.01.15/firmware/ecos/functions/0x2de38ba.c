// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xac0 处的操作。
// 名称：FUN_ram_02de38ba
// 地址：0x2de38ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de38ba(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  longlong lVar2;

  iVar1 = FUN_ram_02de386e();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if ((param_3 != -1) || (param_4 != -1)) {
    lVar2 = FUN_ram_02d10d20(param_3,param_4,0x5a,0);
    if ((lVar2 < 0x100000000) &&
       (((int)((ulonglong)lVar2 >> 0x20) != 0 || ((uint)lVar2 <= *(uint *)(param_1 + 0xab4))))) {
      *(undefined1 *)(param_1 + 0xac0) = 0;
      *(uint *)(param_1 + 0xab0) = (uint)lVar2;
      return 0;
    }
  }
  return 0xffffffee;
}
