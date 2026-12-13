// 功能：功能未能确认；检查 param_3 与掩码 0x204300 按位与的结果是否为零。
// 名称：FUN_0001f320
// 地址：0x1f320
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001f320(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;

  if ((param_3 & 0x204300) == 0) {
    iVar1 = *(int *)(param_1 + param_5 * 4);
    FUN_00016edc(iVar1,iVar1 + 0x520,*(undefined4 *)(iVar1 + 0x50c),iVar1 + 0x510,
                 *(undefined4 *)(iVar1 + 0x540),param_2,*(undefined4 *)(iVar1 + 0x534),param_5);
  }
  iVar1 = *(int *)(param_1 + param_5 * 4);
  FUN_000175fc(*(int *)(iVar1 + 0x540) + 0x300,iVar1 + 0x520,*(undefined4 *)(iVar1 + 0x50c),param_2,
               *(undefined4 *)(iVar1 + 0x534),*(undefined1 *)(iVar1 + 0x530),(param_4 & 0xff) >> 7,
               param_3);
  return;
}
