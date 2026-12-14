// 功能：内部函数：作为内部辅助例程执行数据处理；调用 MD4_Init、FUN_00050638、MD4_Update、MD4_Final。
// 名称：FUN_000351bc
// 地址：0x351bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000351bc(uchar *param_1,void *param_2,undefined4 param_3)

{
  size_t len;
  MD4_CTX MStack_74;

  MD4_Init(&MStack_74);
  len = FUN_00050638(param_3);
  MD4_Update(&MStack_74,param_2,len);
  MD4_Final(param_1,&MStack_74);
  return;
}
