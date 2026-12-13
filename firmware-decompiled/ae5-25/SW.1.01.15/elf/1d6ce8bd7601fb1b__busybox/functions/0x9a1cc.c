// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0009a1cc
// 地址：0x9a1cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009a1cc(byte *param_1,int *param_2)

{
  int iVar1;

  *param_2 = 0;
  do {
    iVar1 = *param_2 * 10 + (*param_1 - 0x30);
    *param_2 = iVar1;
    param_1 = param_1 + 1;
    if (9 < *param_1 - 0x30) {
      return;
    }
  } while (iVar1 < 0x100);
  return;
}
