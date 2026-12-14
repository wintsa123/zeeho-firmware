// 功能：带缩进和行号前缀的可变参数格式化输出，自动补换行，走 debugfs 或 printk。
// 名称：_PrintString.constprop.0
// 地址：0xc0575acc
// 组件：Linux
// 反编译器：Ghidra 12.2

void _PrintString_constprop_0(size_t param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *param0;
  char cVar2;
  size_t __n;
  size_t sVar3;
  bool bVar4;
  char acStack_321 [773];

  param0 = acStack_321 + 1;
  __n = (int)param_1 % 0x28;
  if ((int)__n < 1) {
    sVar3 = 0;
  }
  else {
    mmioset(acStack_321 + 1,0x20,__n);
    param0 = acStack_321 + __n + 1;
    sVar3 = __n;
  }
  if (param_1 != __n) {
    iVar1 = snprintf(param0,0x300 - sVar3," <%d> ",param_1);
    sVar3 = sVar3 + iVar1;
    param0 = acStack_321 + sVar3 + 1;
    acStack_321[sVar3 + 1] = '\0';
  }
  iVar1 = vsnprintf(param0,0x300 - sVar3,param_2,(__gnuc_va_list)*param_3);
  iVar1 = iVar1 + sVar3;
  acStack_321[iVar1 + 1] = '\0';
  cVar2 = acStack_321[iVar1];
  bVar4 = cVar2 != '\n';
  if (bVar4) {
    cVar2 = '\n';
  }
  if (bVar4) {
    acStack_321[iVar1 + 1] = cVar2;
  }
  if (bVar4) {
    acStack_321[iVar1 + 2] = '\0';
  }
  iVar1 = gckDEBUGFS_IsEnabled();
  if (iVar1 == 0) {
    printk(acStack_321 + 1);
  }
  else {
    do {
      iVar1 = gckDEBUGFS_Print(acStack_321 + 1);
    } while (iVar1 == -0x200);
  }
  return;
}
