// 功能：解析 BQL 限制值：输入 "max" 或 "max\n" 时取 0x70000000，否则十进制解析并拒绝超过该上限的值，结果写入 *param_3 并返回写入长度。
// 名称：bql_set
// 地址：0xc063b24c
// 组件：Linux
// 反编译器：Ghidra 12.2

int bql_set(char *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uStack_14;

  iVar1 = strcmp(param_1,"max");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"max\n"), iVar1 == 0)) {
    uStack_14 = 0x70000000;
  }
  else {
    iVar1 = kstrtouint(param_1,10,&uStack_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (0x70000000 < uStack_14) {
      return -0x16;
    }
  }
  *param_3 = uStack_14;
  return param_2;
}
