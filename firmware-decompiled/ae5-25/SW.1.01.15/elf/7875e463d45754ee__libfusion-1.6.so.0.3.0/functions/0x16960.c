// 功能：实现 fusion_shfree：处理相关业务逻辑；调用 direct_messages_warn、free，使用字符串 "fusion_shfree"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_shfree
// 地址：0x16960
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_shfree(int param_1,void *param_2)

{
  if ((*(char *)(param_1 + 4) != '\0') && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn
              ("fusion_shfree","shmalloc.c",0x293,
               "Fusion/SHMMalloc: Pool runs in debug mode, but access from pure-release is attempted!\n"
              );
  }
  free(param_2);
  return;
}
