// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002963a，使用字符串 "x509_lu.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007fe54
// 地址：0x7fe54
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007fe54(int *param_1)

{
  if (*param_1 == 1) {
    FUN_0002963a(param_1[1] + 0x10,1,3,"x509_lu.c",0x195);
  }
  else if (*param_1 == 2) {
    FUN_0002963a(param_1[1] + 0xc,1,6,"x509_lu.c",0x198);
  }
  return;
}
