// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// 名称：FUN_ram_02de62fe
// 地址：0x2de62fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de62fe(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    return 0xffffffe8;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x188) != 0) {
      piVar1 = (int *)FUN_ram_02d10ba6(param_2,*(int *)(param_1 + 0x188),0xa28);
      if (*piVar1 == 0) {
        return 0;
      }
      FUN_ram_02d10ba6(*piVar1,**(undefined4 **)(param_1 + 0x188),0x2760);
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return 7;
}
