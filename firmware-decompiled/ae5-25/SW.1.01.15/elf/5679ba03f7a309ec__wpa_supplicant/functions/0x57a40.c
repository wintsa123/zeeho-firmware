// 功能：功能未能确认；函数体调用了 FUN_00053b46、FUN_00054846。
// 名称：FUN_00057a40
// 地址：0x57a40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057a40(int param_1,undefined4 *param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x594) = *param_2;
  *(undefined2 *)(param_1 + 0x598) = *(undefined2 *)(param_2 + 1);
  iVar1 = FUN_00053b46();
  if (iVar1 == 0) {
    FUN_00054846(param_1,"Enable peer filter for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_1 + 0x594),*(undefined1 *)(param_1 + 0x595),
                 *(undefined1 *)(param_1 + 0x596),*(undefined1 *)(param_1 + 0x597),
                 *(undefined1 *)(param_1 + 0x598),*(undefined1 *)(param_1 + 0x599));
    return;
  }
  FUN_00054846(param_1,"Disable peer filter");
  return;
}
