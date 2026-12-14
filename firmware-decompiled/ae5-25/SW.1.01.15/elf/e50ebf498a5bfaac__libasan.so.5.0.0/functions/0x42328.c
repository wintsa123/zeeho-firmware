// 功能：实现 mmap64：处理相关业务逻辑；调用 FUN_000e9704、FUN_000e361c，操作全局量 DAT_00189a4e、DAT_0015e9ec，根据条件分支处理，返回处理结果。
// 名称：mmap64
// 地址：0x42328
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  undefined4 uStack00000004;

  if (DAT_00189a4e != '\0') {
    FUN_000e9704(__prot);
  }
  if (DAT_0015e9ec == 0) {
    uStack00000004 = (undefined4)__offset;
    pvVar1 = (void *)FUN_000e361c(__addr,__len,__prot,__flags);
    return pvVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00042386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*DAT_0015af98)(__addr,__len,__prot,__flags);
  return pvVar1;
}
