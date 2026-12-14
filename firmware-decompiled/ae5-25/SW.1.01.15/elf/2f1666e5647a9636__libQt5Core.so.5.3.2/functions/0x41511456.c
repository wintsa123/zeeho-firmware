// 功能：实现 localeAwareCompare_helper：检查条件或比较数据并返回判断结果；调用 QString::localeAwareCompare_helper、toLocal8Bit_helper、strcoll、FUN_414d7bbc、FUN_4150c89e，根据条件分支处理，返回处理结果。
// 名称：localeAwareCompare_helper
// 地址：0x41511456
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::localeAwareCompare_helper(QChar const*, int, QChar const*, int) */

int QString::localeAwareCompare_helper(QChar *param_1,int param_2,QChar *param_3,int param_4)

{
  int iVar1;
  char *__s1;
  QChar *local_28;
  int local_24;

  local_28 = param_1;
  local_24 = param_2;
  if ((param_2 != 0) && (param_4 != 0)) {
    toLocal8Bit_helper((QString *)&local_28,param_1,param_2);
    __s1 = local_28 + *(int *)(local_28 + 0xc);
    toLocal8Bit_helper((QString *)&local_24,param_3,param_4);
    iVar1 = strcoll(__s1,(char *)(*(int *)(local_24 + 0xc) + local_24));
    FUN_414d7bbc((QString *)&local_24);
    FUN_414d7bbc(&local_28);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_4150c89e(param_1,param_2,param_3,param_4);
  return iVar1;
}
