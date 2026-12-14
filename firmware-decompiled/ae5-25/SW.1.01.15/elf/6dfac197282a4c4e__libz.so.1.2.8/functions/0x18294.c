// 功能：实现 gzprintf：处理相关业务逻辑；调用 gzvprintf。
// 名称：gzprintf
// 地址：0x18294
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  gzvprintf(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
