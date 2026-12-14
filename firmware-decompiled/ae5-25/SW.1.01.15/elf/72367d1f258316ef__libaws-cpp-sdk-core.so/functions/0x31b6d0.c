// 功能：把 cJSON 节点打印到调用方预分配缓冲区：初始化不可扩容 printbuffer，按格式化标志输出并在长度足够时返回成功
// 名称：cJSON_AS4CPP_PrintPreallocated
// 地址：0x31b6d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
cJSON_AS4CPP_PrintPreallocated(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int local_2c;
  int iStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((param_3 < 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    local_24 = 0;
    local_1c = 1;
    local_14 = DAT_00671560;
    uStack_10 = DAT_00671564;
    uStack_c = DAT_00671568;
    local_2c = param_2;
    iStack_28 = param_3;
    uStack_18 = param_4;
    uVar1 = FUN_0031b92c(param_1,&local_2c);
  }
  return uVar1;
}
