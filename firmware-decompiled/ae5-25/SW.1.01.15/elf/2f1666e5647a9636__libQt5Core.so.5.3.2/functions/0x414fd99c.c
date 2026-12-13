// 功能：功能未能确认；函数体调用了 FUN_415031c2。
// 名称：bytearrayToUnsLongLong
// 地址：0x414fd99c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocaleData::bytearrayToUnsLongLong(char const*, int, bool*) */

void QLocaleData::bytearrayToUnsLongLong(char *param_1,int param_2,bool *param_3)

{
  undefined4 uStack_10;
  char *local_c;

  uStack_10 = param_1;
  local_c = (char *)param_2;
  FUN_415031c2(param_1,&local_c,param_2,(int)&uStack_10 + 3);
  if ((uStack_10._3_1_ == '\0') || (*local_c != '\0')) {
    if (param_3 != (bool *)0x0) {
      *param_3 = false;
    }
  }
  else if (param_3 != (bool *)0x0) {
    *param_3 = true;
  }
  return;
}
