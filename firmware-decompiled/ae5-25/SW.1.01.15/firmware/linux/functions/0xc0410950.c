// 功能：查找 mod_section。
// 名称：find_mod_section
// 地址：0xc0410950
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_mod_section(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = param_2 + (uint)*(ushort *)(param_1 + 0x30) * 10;
  iVar3 = param_2[(uint)*(ushort *)(param_1 + 0x32) * 10 + 4];
  while( true ) {
    if (piVar2 <= param_2) {
      return (int *)0x0;
    }
    iVar1 = strcmp(param_3,(char *)(*param_2 + iVar3 + param_1));
    if (iVar1 == 0) break;
    param_2 = param_2 + 10;
  }
  return param_2;
}
