// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、mz_realloc，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d7b24
// 地址：0xd7b24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7b24(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_24;
  undefined1 local_23;

  FUN_000e9664(&uStack_24);
  local_23 = DAT_0015aea8;
  iVar1 = FUN_000da9e0(&__DT_PLTGOT);
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  FUN_000e6ef0("mz_realloc(%p) -- attempting to realloc unallocated memory.\nThis is an unrecoverable problem, exiting now.\n"
               ,param_1);
  if (param_2 == 0) {
    FUN_000e6ef0("malloc_zone_from_ptr(%p) = 0\n",param_1);
  }
  else if (param_3 == 0) {
    FUN_000e6ef0("malloc_zone_from_ptr(%p) = %p, which doesn\'t have a name\n",param_1,param_2);
  }
  else {
    FUN_000e6ef0("malloc_zone_from_ptr(%p) = %p, which is %s\n",param_1,param_2,param_3);
  }
  FUN_000e8534(param_4);
  FUN_000398ac(param_1,1);
  FUN_000d7f88(&uStack_24);
  return;
}
