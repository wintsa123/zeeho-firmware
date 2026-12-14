// 功能：实现 __android_log_btwrite：输出日志或调试信息；操作全局量 DAT_421b410c。
// 名称：__android_log_btwrite
// 地址：0x421a1828
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_btwrite
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_25;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_20 = &local_24;
  local_1c = 4;
  local_18 = &local_25;
  local_14 = 1;
  local_25 = param_2;
  local_24 = param_1;
  uStack_10 = param_3;
  local_c = param_4;
  (*DAT_421b410c)(2,&local_20,3);
  return;
}
