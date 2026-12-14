// 功能：实现 av_malloc：初始化、分配或创建对象并建立所需关联；调用 posix_memalign，操作全局量 DAT_0005a1c4，根据条件分支处理，返回处理结果。
// 名称：av_malloc
// 地址：0x247c8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_malloc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_c;

  local_c = (void *)0x0;
  if (param_1 <= DAT_0005a1c4 - 0x20U) {
    if (param_1 == 0) {
      uVar1 = av_malloc(1);
      return uVar1;
    }
    iVar2 = posix_memalign(&local_c,0x10,param_1);
    if (iVar2 == 0) {
      return local_c;
    }
  }
  return 0;
}
