// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xbc 处的操作。
// 名称：FUN_00087068
// 地址：0x87068
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00087068(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  FUN_000856fc(*(int *)(param_1 + param_3 * 4) + 0x6c);
  if (param_4 == 0) {
    iVar1 = *(int *)(param_1 + param_3 * 4);
    *(undefined4 *)(iVar1 + 0xbc) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 200) = 0xffffffff;
  }
  return;
}
