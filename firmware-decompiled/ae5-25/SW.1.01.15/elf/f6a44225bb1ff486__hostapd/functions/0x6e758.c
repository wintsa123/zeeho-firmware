// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0xa4 处的操作。
// 名称：FUN_0006e758
// 地址：0x6e758
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006e758(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_000342d6(400);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xa4) = param_1;
    *(undefined4 *)(iVar1 + 0xa8) = param_2;
    *(undefined4 *)(iVar1 + 4) = 5;
    *(undefined4 *)(iVar1 + 0xe4) = param_3;
    if (*param_4 != 0) {
      uVar2 = FUN_00033e2c();
      *(undefined4 *)(iVar1 + 0x178) = uVar2;
    }
    if (param_4[1] != 0) {
      uVar2 = FUN_00033e2c();
      *(undefined4 *)(iVar1 + 0x17c) = uVar2;
    }
    puVar3 = (undefined4 *)param_4[2];
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + 0x181) = *puVar3;
      *(undefined2 *)(iVar1 + 0x185) = *(undefined2 *)(puVar3 + 1);
    }
    *(int *)(iVar1 + 0x18c) = param_4[3];
    FUN_000337a0(2,"EAP: Server state machine created");
  }
  return iVar1;
}
