// 功能：实现 fusion_shrealloc：处理相关业务逻辑；调用 direct_messages_warn、realloc，使用字符串 "fusion_shrealloc"，根据条件分支处理，读写参数对象字段。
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
