// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000692b8
// 地址：0x692b8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000692b8(void *param_1,int param_2,void *param_3,size_t param_4)

{
  if (param_2 < (int)param_4) {
    FUN_00020326(4,0x6f,0x6d,"rsa_none.c",0x5a);
    param_2 = -1;
  }
  else {
    memset(param_1,0,param_2 - param_4);
    memcpy((void *)((param_2 - param_4) + (int)param_1),param_3,param_4);
  }
  return param_2;
}
