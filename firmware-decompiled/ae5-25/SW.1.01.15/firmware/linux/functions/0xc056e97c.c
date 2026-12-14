// 功能：图形驱动系统接口比较配置选项名并返回对应选项值。
// 名称：gckOS_QueryOption
// 地址：0xc056e97c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_QueryOption(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = strcmp(param_2,"physBase");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x80);
    return 0;
  }
  iVar1 = strcmp(param_2,"physSize");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x84);
    return 0;
  }
  iVar1 = strcmp(param_2,"mmu");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x88);
    return 0;
  }
  iVar1 = strcmp(param_2,"contiguousSize");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(iVar2 + 0x4c);
    return 0;
  }
  return 0xfffffff3;
}
