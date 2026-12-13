// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x34 处的操作。
// 名称：FUN_00042614
// 地址：0x42614
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00042614(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int local_1c [2];

  iVar1 = FUN_00042288(*param_1,param_2,local_1c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(local_1c[0] + 8);
    if (param_2 != *(int *)(iVar1 + 0x54)) {
      uVar2 = *(undefined4 *)(local_1c[0] + 4);
      *(int *)(iVar1 + 0x48) = local_1c[0];
      if (param_2 == 1) {
        uVar3 = 100;
      }
      else {
        uVar3 = 0;
      }
      *(undefined4 **)(iVar1 + 0x34) = param_1;
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
      *(undefined1 *)(iVar1 + 5) = uVar3;
      *(int *)(iVar1 + 0x54) = param_2;
    }
    *param_3 = iVar1;
  }
  return;
}
