// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0001bdb8
// 地址：0x1bdb8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001bdb8(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;

  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2);
    return iVar1;
  }
  return 1;
}
