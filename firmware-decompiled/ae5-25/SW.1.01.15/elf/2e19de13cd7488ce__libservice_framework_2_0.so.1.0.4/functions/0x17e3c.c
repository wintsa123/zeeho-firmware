// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_00017e3c
// 地址：0x17e3c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00017e3c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_0001631c(auStack_30,"[ServiceFramework]","ClientsManager","onNotify",0);
  local_38 = 0;
  local_34 = (int *)0x0;
  FUN_000170d6(auStack_3c,param_1 + 4);
  iVar1 = FUN_00017d48(param_1 + 0x1c,param_2);
  if (iVar1 == param_1 + 0x20) {
    __android_log_print(5,"[ServiceFramework][ClientsManager]",
                        "send notify fail,notifier invaild,objID[%d]",*(undefined4 *)(param_2 + 8));
    FUN_000170e6(auStack_3c);
  }
  else {
    FUN_00017a8e(&local_38,iVar1 + 0x1c);
    FUN_000170e6(auStack_3c);
    (**(code **)(*local_34 + 0x10))(local_34,param_3);
  }
  FUN_00017a7e(&local_38);
  FUN_000163f4(auStack_30);
  return;
}
