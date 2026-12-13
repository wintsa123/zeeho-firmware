// 功能：功能未能确认；可见对 xmlMutexLock、xmlMutexUnlock 的调用。
// 名称：xmlThrDefSetGenericErrorFunc
// 地址：0x7ecb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlThrDefSetGenericErrorFunc
               (undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  xmlMutexLock(DAT_000f7ac8);
  if (param_2 == (code *)0x0) {
    param_2 = xmlGenericErrorDefaultFunc;
  }
  DAT_000f65f8 = param_2;
  DAT_000f7aec = param_1;
  xmlMutexUnlock(DAT_000f7ac8,extraout_r1,&DAT_000f7ac8,param_4);
  return;
}
