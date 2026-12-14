// 功能：以 va_list 向 seq_file 缓冲区格式化输出：vsnprintf 写入剩余空间，按返回值推进 count（超出容量时截断为缓冲区大小）
// 名称：seq_vprintf
// 地址：0xc04a862c
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_vprintf(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[3];
  uVar2 = param_1[1];
  if (uVar2 <= uVar3) {
    param_1[3] = uVar2;
    return;
  }
  iVar1 = vsnprintf((char *)(*param_1 + uVar3),uVar2 - uVar3,param_2,param_3);
  uVar2 = param_1[1];
  if ((uint)(iVar1 + param_1[3]) <= (uint)param_1[1]) {
    uVar2 = iVar1 + param_1[3];
  }
  param_1[3] = uVar2;
  return;
}
