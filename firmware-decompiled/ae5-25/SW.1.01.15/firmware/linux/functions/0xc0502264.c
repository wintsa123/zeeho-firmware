// 功能：功能未能确认；可见对 software_udf、down_write 的调用。
// 名称：key_fsuid_changed
// 地址：0xc0502264
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_fsuid_changed(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x308) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0502294);
    (*pcVar1)();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x308) + 0x5c);
  if (iVar2 == 0) {
    return;
  }
  down_write(iVar2 + 0x14);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x308) + 0x5c) + 0x30) =
       *(undefined4 *)(*(int *)(param_1 + 0x308) + 0x1c);
  up_write(*(int *)(*(int *)(param_1 + 0x308) + 0x5c) + 0x14);
  return;
}
