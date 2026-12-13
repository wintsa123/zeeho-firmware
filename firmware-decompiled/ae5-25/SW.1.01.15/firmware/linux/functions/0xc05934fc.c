// 功能：功能未能确认；可见对 scnprintf 的调用。
// 名称：disksize_show
// 地址：0xc05934fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void disksize_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1a8);
  scnprintf(param_3,0x1000,"%llu\n",iVar1,*(undefined4 *)(iVar1 + 0x88),
            *(undefined4 *)(iVar1 + 0x8c));
  return;
}
