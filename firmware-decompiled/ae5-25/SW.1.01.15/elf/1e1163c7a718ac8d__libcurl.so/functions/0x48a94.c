// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00048a94
// 地址：0x48a94
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00048a94(uint param_1,int *param_2,void *param_3,char *param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_4);
  if (param_1 < *param_2 + 1 + sVar1) {
    uVar2 = 0x47;
  }
  else {
    memcpy(param_3,param_4,sVar1 + 1);
    uVar2 = 0;
    *param_2 = sVar1 + *param_2 + 1;
  }
  return uVar2;
}
