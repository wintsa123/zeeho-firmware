// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：FUN_00027310
// 地址：0x27310
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00027310(void *param_1,void *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,DAT_00042494);
  return iVar1 == 0;
}
