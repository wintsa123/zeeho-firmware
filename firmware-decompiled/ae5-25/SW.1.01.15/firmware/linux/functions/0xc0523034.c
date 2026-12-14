// 功能：格式化 sysfs 链表属性：先打印标题，再遍历 list_head 输出每个节点指针，达到 4095 字节上限时以省略号结束。
// 名称：sysfs_list_show
// 地址：0xc0523034
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_list_show(char *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *param3;

  iVar1 = snprintf(param_1,0xfff,"%s:\n",param_3);
  param3 = (undefined4 *)*param_2;
  while( true ) {
    if (param_2 == param3) {
      return iVar1;
    }
    if (0xfff < iVar1 + 10U) break;
    iVar2 = snprintf(param_1 + iVar1,0xfff - iVar1,"\t%p\n",param3);
    param3 = (undefined4 *)*param3;
    iVar1 = iVar1 + iVar2;
  }
  if (0xfff < iVar1 + 5U) {
    iVar1 = iVar1 + -10;
  }
  iVar2 = snprintf(param_1 + iVar1,0xfff - iVar1,"\t...\n");
  return iVar1 + iVar2;
}
