// 功能：读取 option。
// 名称：get_option
// 地址：0xc052e41c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_option(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = (char *)*param_1;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar1 = simple_strtol(pcVar3,param_1,0);
    *param_2 = uVar1;
    pcVar2 = (char *)*param_1;
    if (pcVar2 != pcVar3) {
      if (*pcVar2 == ',') {
        *param_1 = pcVar2 + 1;
        return 2;
      }
      if (*pcVar2 == '-') {
        uVar1 = 3;
      }
      else {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
  return 0;
}
