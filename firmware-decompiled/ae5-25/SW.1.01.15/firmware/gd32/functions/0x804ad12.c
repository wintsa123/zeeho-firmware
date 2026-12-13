// 功能：功能未能确认；检查 iVar1 == -1；调用 0x804b064。
// 名称：FUN_0804ad12
// 地址：0x804ad12
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804ad12(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0804b064(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 == -1) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar1;
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x1000;
  }
  return;
}
