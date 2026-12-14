// 功能：实现 GetHexValueFromString：查询、读取或获取所需数据；调用 printk、IsHexDigit、MapCharToHexDigit，使用字符串 "%s%sRTW: GetHexValueFromString(): Invalid inp…"，根据条件分支处理，包含循环遍历。
// 名称：GetHexValueFromString
// 地址：0x9870c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 GetHexValueFromString(char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (char *)0x0 || (param_2 == (int *)0x0 || param_3 == (int *)0x0)) {
    if (rtw_drv_log_level < 4) {
      uVar3 = 0;
    }
    else {
      printk("%s%sRTW: GetHexValueFromString(): Invalid inpur argumetns! szStr: %p, pu4bVal: %p, pu4bMove: %p\n"
             ,&_LC2,&_LC2,param_1,param_2,param_3);
      uVar3 = 0;
    }
  }
  else {
    *param_3 = 0;
    *param_2 = 0;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      if (cVar1 != '\t' && cVar1 != ' ') {
        if ((cVar1 == '0') && ((param_1[1] & 0xdfU) == 0x58)) {
          param_1 = param_1 + 2;
          *param_3 = *param_3 + 2;
        }
        break;
      }
      *param_3 = *param_3 + 1;
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    iVar2 = IsHexDigit(*param_1);
    uVar3 = 0;
    if (iVar2 != 0) {
      do {
        iVar4 = *param_2;
        *param_2 = iVar4 * 0x10;
        iVar2 = MapCharToHexDigit(*param_1);
        *param_2 = iVar4 * 0x10 + iVar2;
        *param_3 = *param_3 + 1;
        param_1 = param_1 + 1;
        iVar2 = IsHexDigit(*param_1);
      } while (iVar2 != 0);
      uVar3 = 1;
    }
  }
  return uVar3;
}
