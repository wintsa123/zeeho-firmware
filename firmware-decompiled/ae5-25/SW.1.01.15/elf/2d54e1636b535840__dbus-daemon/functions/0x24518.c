// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_000305a8、FUN_0002f9b4、FUN_0002fd5c，操作全局量 LAB_0002452a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024518
// 地址：0x24518
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024518(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002fb48();
  if (iVar1 != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 == *param_1) {
        iVar2 = 0;
        if (param_2 == (undefined1 *)0x0) {
          FUN_000305a8(*(undefined4 *)(iVar1 + 8));
          FUN_0002f9b4(iVar1);
          break;
        }
LAB_0002452a:
        FUN_0002fd5c(*(undefined4 *)(param_2 + 0xc),**(undefined4 **)(iVar1 + 8),
                     (*(undefined4 **)(iVar1 + 8))[1],*param_2,param_4);
      }
      else if (param_2 != (undefined1 *)0x0) goto LAB_0002452a;
      FUN_000305a8(*(undefined4 *)(iVar1 + 8));
      FUN_0002f9b4(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  *param_1 = 0;
  return;
}
