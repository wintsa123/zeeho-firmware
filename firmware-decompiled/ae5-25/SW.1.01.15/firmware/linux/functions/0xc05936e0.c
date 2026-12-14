// 功能：输出 zram 是否已初始化（disksize 非零为 1，否则 0）。
// 名称：initstate_show
// 地址：0xc05936e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void initstate_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1a8);
  down_read(iVar3 + 0xc);
  iVar1 = *(int *)(iVar3 + 0x88);
  iVar2 = *(int *)(iVar3 + 0x8c);
  up_read(iVar3 + 0xc);
  scnprintf(param_3,0x1000,"%u\n",iVar2 != 0 || iVar1 != 0);
  return;
}
