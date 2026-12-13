// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0001878c
// 地址：0x1878c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001878c(int param_1)

{
  undefined1 auStack_28 [28];

  FUN_0001631c(auStack_28,"[ServiceFramework]","ServiceProxy","binderDied",0);
  __android_log_print(4,"[ServiceFramework][ServiceProxy]","service died [%s]",
                      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74));
  FUN_000186dc(*(undefined4 *)(param_1 + 4));
  FUN_000163f4(auStack_28);
  return;
}
