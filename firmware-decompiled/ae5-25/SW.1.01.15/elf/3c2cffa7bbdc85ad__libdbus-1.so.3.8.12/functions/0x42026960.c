// 功能：功能未能确认；函数体调用了 FUN_4202e978、FUN_42029b4c。
// 名称：FUN_42026960
// 地址：0x42026960
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026960(int param_1)

{
  int iVar1;

  iVar1 = FUN_4202e978();
  if (iVar1 == 1) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x4202698a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    return;
  }
  return;
}
