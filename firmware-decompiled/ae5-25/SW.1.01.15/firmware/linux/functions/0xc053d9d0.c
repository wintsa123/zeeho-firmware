// 功能：把字符串转义并复制为可打印形式（用于日志引用）：按 include_nl 决定是否转义换行，返回 kmalloc 的新字符串或 NULL。
// 名称：kstrdup_quotable
// 地址：0xc053d9d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrdup_quotable(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2a;
  undefined4 uStack_26;
  undefined2 uStack_22;

  uStack_2a = 0x90d0a0c;
  uStack_26 = 0x5c1b070b;
  uStack_22 = 0x22;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    iVar2 = string_escape_mem(param_1,sVar1,0,0,0x20,&uStack_2a);
    iVar3 = __kmalloc(iVar2 + 1,param_2);
    if (iVar3 != 0) {
      iVar4 = string_escape_mem(param_1,sVar1,iVar3,iVar2,0x20,&uStack_2a);
      if (iVar2 != iVar4) {
        warn_slowpath_null("lib/string_helpers.c",0x232);
      }
      *(undefined1 *)(iVar3 + iVar2) = 0;
      return iVar3;
    }
  }
  return 0;
}
