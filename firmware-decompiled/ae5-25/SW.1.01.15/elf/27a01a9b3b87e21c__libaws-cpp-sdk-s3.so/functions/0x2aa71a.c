// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aaa32、FUN_002aaa64、FUN_002aaab4、allocator、FUN_002956d4，读写参数对象字段。
// 名称：FUN_002aa71a
// 地址：0x2aa71a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_002aa71a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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

  FUN_002aaa32(auStack_28,param_3);
  FUN_002aaa64(auStack_30,auStack_28);
  local_1c = (void *)FUN_002aaab4(auStack_30);
  std::allocator<int>::allocator(aaStack_24);
  uVar1 = FUN_002956d4(param_4);
  paVar2 = std::forward<std::allocator<int>const&>(param_5);
  pvVar3 = operator_new(0x2d0,local_1c);
  FUN_002aaae8(pvVar3,aaStack_24,uVar1,paVar2);
  local_20 = pvVar3;
  std::allocator<int>::~allocator((allocator<int> *)aaStack_24);
  FUN_002aab64(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_002aab82(local_20);
  *param_2 = uVar1;
  FUN_002aaa8a(auStack_30);
  FUN_002aaa4c(auStack_28);
  return param_1;
}
