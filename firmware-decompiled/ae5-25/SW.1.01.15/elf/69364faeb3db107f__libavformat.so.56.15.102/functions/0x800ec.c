// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：FUN_000800ec
// 地址：0x800ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000800ec(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  *(undefined1 *)*param_1 = 2;
  iVar2 = *param_1;
  *param_1 = iVar2 + 1;
  sVar1 = strlen(param_2);
  *(ushort *)(iVar2 + 1) = (ushort)((sVar1 & 0xff) << 8) | (ushort)(sVar1 >> 8) & 0xff;
  iVar2 = *param_1;
  *param_1 = iVar2 + 2;
  sVar1 = strlen(param_2);
  memcpy((void *)(iVar2 + 2),param_2,sVar1);
  *param_1 = *param_1 + sVar1;
  return;
}
