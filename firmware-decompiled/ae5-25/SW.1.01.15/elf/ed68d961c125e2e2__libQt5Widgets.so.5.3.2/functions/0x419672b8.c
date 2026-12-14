// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197084a，读写参数对象字段。
// 名称：FUN_419672b8
// 地址：0x419672b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419672b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_4197084a(param_1 + 0x100,&local_c,param_3,param_4,param_1);
  return;
}
