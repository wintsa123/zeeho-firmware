// 功能：实现 __android_log_bwrite：输出日志或调试信息；操作全局量 DAT_421b410c。
// 名称：__android_log_bwrite
// 地址：0x421a1800
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void __android_log_bwrite(undefined4 param_1)

{
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_18 = &local_1c;
  local_14 = 4;
  local_1c = param_1;
  (*DAT_421b410c)(2,&local_18,2,DAT_421b410c,param_1);
  return;
}
