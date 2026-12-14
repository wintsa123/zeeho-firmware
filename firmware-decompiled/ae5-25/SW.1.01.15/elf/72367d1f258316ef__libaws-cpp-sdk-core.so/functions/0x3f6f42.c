// 功能：构造 __shared_count：用 __allocate_guarded/__allocated_ptr 异常安全地分配 0x18 字节控制块，调用 FUN_003f70c8 初始化并返回。
// 名称：FUN_003f6f42
// 地址：0x3f6f42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_003f6f42(undefined4 *param_1,undefined4 param_2,undefined4 param_3,StlAllocator *param_4)

{
  undefined4 *puVar1;
  type *ptVar2;
  void *pvVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  void *local_14;

  *param_1 = 0;
  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  FUN_003f7004(auStack_1c,param_4);
  FUN_003f7040(auStack_24,auStack_1c);
  local_14 = (void *)FUN_003f7090(auStack_24);
  puVar1 = (undefined4 *)FUN_003f6ebc(&local_34);
  local_18 = *puVar1;
  ptVar2 = std::move<Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>&>(param_4);
  pvVar3 = operator_new(0x18,local_14);
  FUN_003f70c8(pvVar3,local_30,local_18,ptVar2);
  *local_2c = local_14;
  FUN_003f7114(auStack_24,0);
  FUN_003f7066(auStack_24);
  FUN_003f7028(auStack_1c);
  return local_2c;
}
