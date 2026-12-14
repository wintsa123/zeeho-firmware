// 功能：校验 xtables 表名/proc 名称合法性：不接受空串、长度达到上限（strnlen==size 返回 -ENAMETOOLONG）、单独 '.'/'..' 及包含 '/' 的名称，合法返回 0。
// 名称：xt_check_proc_name
// 地址：0xc064d620
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_check_proc_name(char *param_1,size_t param_2)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;

  cVar1 = *param_1;
  if (cVar1 != '\0') {
    sVar2 = strnlen(param_1,param_2);
    if (sVar2 == param_2) {
      return 0xffffffdc;
    }
    if (((cVar1 != '.') || (param_1[1] != '\0')) &&
       ((*param_1 != '.' || ((param_1[1] != '.' || (param_1[2] != '\0')))))) {
      pcVar3 = strchr(param_1,0x2f);
      if (pcVar3 == (char *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xffffffea;
      }
      return uVar4;
    }
  }
  return 0xffffffea;
}
