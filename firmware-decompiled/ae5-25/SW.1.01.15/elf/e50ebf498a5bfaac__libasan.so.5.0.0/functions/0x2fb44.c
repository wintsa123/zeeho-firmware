// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6ef0、FUN_000ed6e4、IsAligned、reinterpret_cast<uptr>，使用字符串 "%s: bad pointer %p "，并访问全局量 DAT_00132240，根据条件分支处理。
// 名称：FUN_0002fb44
// 地址：0x2fb44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002fb44(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((&DAT_00132240)[(uint)param_1 >> 0x14] != '\0') {
    if (*param_1 == -0x33916947) {
      param_1 = (int *)param_1[1];
    }
    return param_1;
  }
  if ((DAT_00133fc0 - 1U & (uint)param_1) != 0) {
    FUN_000e6ef0("%s: bad pointer %p\n",DAT_0012f958,param_1);
    if ((DAT_00133fc0 - 1U & (uint)param_1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator_secondary.h"
                   ,0xae,"((IsAligned(reinterpret_cast<uptr>(p), page_size_))) != (0)",
                   DAT_00133fc0 - 1U,0,0);
    }
  }
  return *(int **)((int)param_1 + (0x14 - DAT_00133fc0));
}
