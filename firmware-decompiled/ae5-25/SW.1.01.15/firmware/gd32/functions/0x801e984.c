// 功能：按标识 1、0x4b、0 查找 0x8050160 的三条 16 字节单线配置，其他编号返回空指针。
// 名称：FUN_0801e984
// 地址：0x801e984
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined * FUN_0801e984(int param_1)

{
  int iVar1;

  if (param_1 == 1) {
    iVar1 = 0;
  }
  else if (param_1 == 0x4b) {
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
    if (param_1 != 0) {
      return (undefined *)0x0;
    }
  }
  return &DAT_08050160 + iVar1 * 0x10;
}
