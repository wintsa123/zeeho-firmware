// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00041640
// 地址：0x41640
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00041640(void *param_1,undefined4 *param_2,int param_3,void *param_4,undefined4 *param_5)

{
  *param_5 = 8;
  memcpy(param_1,param_4,param_3 << 2);
  *param_2 = 1;
  return;
}
