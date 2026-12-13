// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_0002baa8
// 地址：0x2baa8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002baa8(undefined4 *param_1,char *param_2)

{
  char acStack_e0 [204];

  snprintf(acStack_e0,200,"%s in %s at %d",param_2,(char *)*param_1,param_1[2] - param_1[1]);
  (*(code *)param_1[5])(param_1[6],acStack_e0,0);
  return;
}
