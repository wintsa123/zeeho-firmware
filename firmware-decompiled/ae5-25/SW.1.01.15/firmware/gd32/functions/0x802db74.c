// 功能：同步就绪后按条件更新缓存字段（0x20006a94、0x200069f9），置位 0x20006a94 等待合并上报。
// 名称：FUN_0802db74
// 地址：0x802db74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802db74(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_200069f9 != param_1) {
      DAT_20006a94 = 1;
      _DAT_200069f9 = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
