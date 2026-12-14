// 功能：SetupUsbTest 信号分发包装：param_2==0 时把 param_3 转发给已合并的 FUN_000a65dc；param_2==10 时校验 exitEqSig 方法指针并清理记录。
// 名称：FUN_000a6630
// 地址：0xa6630
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6630(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    FUN_000a65dc(param_1,param_3);
    return;
  }
  if (((param_2 == 10) && (*(code **)param_4[1] == SetupUsbTest::exitEqSig)) &&
     (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
