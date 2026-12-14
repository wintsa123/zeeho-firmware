// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print，使用字符串 "UsbTest"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e670
// 地址：0x1e670
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e670(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar3 = param_2;
  uVar4 = param_2;
  uVar5 = param_3;
  __android_log_print(3,"UsbTest","%s event [%d] in\n","onEvent",param_2,param_2,param_3);
  if ((*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x18),
     iVar2 = (**(code **)*puVar1)(puVar1,param_2,param_3), iVar2 < 0)) {
    __android_log_print(6,"UsbTest","handle event[%d] error\n",param_2,uVar3,uVar4,uVar5);
  }
  __android_log_print(3,"UsbTest","%s event [%d] out\n","onEvent",param_2,uVar4,uVar5);
  return 0;
}
