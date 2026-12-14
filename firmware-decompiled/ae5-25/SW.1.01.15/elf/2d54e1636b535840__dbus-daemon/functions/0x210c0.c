// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff30、FUN_0001f900、FUN_00031f50、FUN_0002d130、FUN_0002faf8，操作全局量 LAB_00021122、DAT_000597dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000210c0
// 地址：0x210c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000210c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;

  FUN_0001ff30();
  iVar3 = *(int *)(param_1 + 0x74);
  uVar2 = (uint)*(byte *)(param_1 + 0x88);
  pcVar4 = *(code **)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  *(int *)(param_1 + 0x74) = param_2;
  if ((uVar2 & 0x18) == 8) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_00021122;
    while ((int)(uVar2 << 0x1e) < 0) {
      FUN_0001f900(param_1);
      FUN_00031f50(1);
LAB_00021122:
      iVar1 = FUN_0002d130(10);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x7c) == 0) {
          FUN_0002faf8(&DAT_000597dc,param_1);
        }
        else {
          FUN_0002f064(DAT_000597d8);
          FUN_000305a8(*(undefined4 *)(param_1 + 0x7c));
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        FUN_0002d028(10);
        FUN_00020cac(param_1);
      }
      uVar2 = (uint)*(byte *)(param_1 + 0x88);
    }
  }
  FUN_0001f900(param_1);
  if (pcVar4 != (code *)0x0 && iVar3 != param_2) {
    (*pcVar4)(param_1,param_2,uVar5);
  }
  FUN_00020ff0(param_1);
  return;
}
