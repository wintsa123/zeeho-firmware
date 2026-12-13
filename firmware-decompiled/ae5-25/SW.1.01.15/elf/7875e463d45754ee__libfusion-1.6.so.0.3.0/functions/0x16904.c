// 功能：功能未能确认；可见对 direct_messages_warn、realloc 的调用。
// 名称：fusion_shrealloc
// 地址：0x16904
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_shrealloc(int param_1,void *param_2,size_t param_3)

{
  if ((*(char *)(param_1 + 4) != '\0') && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn
              ("fusion_shrealloc","shmalloc.c",0x285,
               "Fusion/SHMMalloc: Pool runs in debug mode, but access from pure-release is attempted!\n"
              );
  }
  realloc(param_2,param_3);
  return;
}
