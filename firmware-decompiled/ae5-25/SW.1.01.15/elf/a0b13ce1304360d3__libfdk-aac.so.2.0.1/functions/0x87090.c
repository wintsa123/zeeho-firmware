// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 1 处的操作。
// 名称：FUN_00087090
// 地址：0x87090
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00087090(undefined1 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_5 != 0) {
LAB_0008709e:
    *(undefined1 *)(param_2 + param_4) = param_1;
    return;
  }
  if (param_3 < 0) {
    if (param_4 < -param_3) {
      iVar1 = param_2 + param_4 * 3;
      *(undefined1 *)(param_2 + param_4 * 3) = param_1;
      *(undefined1 *)(iVar1 + 1) = param_1;
      *(undefined1 *)(iVar1 + 2) = param_1;
      return;
    }
  }
  else if (param_4 < param_3) goto LAB_0008709e;
  *(undefined1 *)(param_2 + (param_4 * 2 - param_3)) = param_1;
  *(undefined1 *)(param_2 + ((param_4 * 2 + 1) - param_3)) = param_1;
  return;
}
