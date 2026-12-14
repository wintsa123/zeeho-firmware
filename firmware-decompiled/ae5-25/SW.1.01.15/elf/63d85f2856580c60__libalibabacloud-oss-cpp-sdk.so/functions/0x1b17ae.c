// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1b9a、FUN_001b1bcc、FUN_001b1c1c、allocator、FUN_001af7f0，读写参数对象字段。
// 名称：FUN_001b17ae
// 地址：0x1b17ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001b17ae(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            type *param_5)

{
  undefined4 uVar1;
  allocator *paVar2;
  void *pvVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  allocator aaStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001b1b9a(auStack_28,param_3);
  FUN_001b1bcc(auStack_30,auStack_28);
  local_1c = (void *)FUN_001b1c1c(auStack_30);
  std::allocator<int>::allocator(aaStack_24);
  uVar1 = FUN_001af7f0(param_4);
  paVar2 = std::forward<std::allocator<int>const&>(param_5);
  pvVar3 = operator_new(0xf0,local_1c);
  FUN_001b1c50(pvVar3,aaStack_24,uVar1,paVar2);
  local_20 = pvVar3;
  std::allocator<int>::~allocator((allocator<int> *)aaStack_24);
  FUN_001b1ccc(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_001b1cea(local_20);
  *param_2 = uVar1;
  FUN_001b1bf2(auStack_30);
  FUN_001b1bb4(auStack_28);
  return param_1;
}
