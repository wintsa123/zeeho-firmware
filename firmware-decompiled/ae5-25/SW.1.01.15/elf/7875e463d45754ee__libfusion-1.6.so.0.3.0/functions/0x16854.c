// 功能：功能未能确认；可见对 direct_messages_warn 的调用。
// 名称：fusion_shmalloc
// 地址：0x16854
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_shmalloc(int param_1,size_t param_2)

{
  if ((*(char *)(param_1 + 4) != '\0') && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn
              ("fusion_shmalloc","shmalloc.c",0x268,
               "Fusion/SHMMalloc: Pool runs in debug mode, but access from pure-release is attempted!\n"
              );
  }
  malloc(param_2);
  return;
}
