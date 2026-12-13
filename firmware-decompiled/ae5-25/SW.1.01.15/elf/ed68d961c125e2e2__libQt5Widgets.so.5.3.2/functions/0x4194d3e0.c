// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xc 处的操作。
// 名称：FUN_4194d3e0
// 地址：0x4194d3e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194d3e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if ((param_2 < 0) || (iVar2 = *(int *)(param_1 + 0x14), *(int *)(iVar2 + 4) <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + param_2 * 4 + *(int *)(iVar2 + 0xc));
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffff7f;
      puVar1 = (undefined4 *)FUN_4194faea(param_1 + 0x14);
      *puVar1 = 0;
    }
  }
  return iVar2;
}
