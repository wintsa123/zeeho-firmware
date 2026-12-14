// 功能：实现 GOMP_PLUGIN_acc_default_dim：处理相关业务逻辑；调用 FUN_00019fd8，使用字符串 "invalid dimension argument: %d"，并访问全局量 DAT_00042430，根据条件分支处理。
// 名称：GOMP_PLUGIN_acc_default_dim
// 地址：0x2e1cc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_PLUGIN_acc_default_dim(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid dimension argument: %d",param_1,param_3,param_4,param_4);
  }
  return (&DAT_00042430)[param_1];
}
