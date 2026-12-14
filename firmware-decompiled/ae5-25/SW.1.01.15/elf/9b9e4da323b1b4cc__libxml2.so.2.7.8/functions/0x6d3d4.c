// 功能：实现 xmlThrDefSetGenericErrorFunc：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d6538，根据条件分支处理。
// 名称：xmlThrDefSetGenericErrorFunc
// 地址：0x6d3d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlThrDefSetGenericErrorFunc
               (undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  xmlMutexLock(DAT_000d7a30);
  if (param_2 == (code *)0x0) {
    param_2 = xmlGenericErrorDefaultFunc;
  }
  DAT_000d6538 = param_2;
  DAT_000d7a54 = param_1;
  xmlMutexUnlock(DAT_000d7a30,extraout_r1,extraout_r2,param_4);
  return;
}
