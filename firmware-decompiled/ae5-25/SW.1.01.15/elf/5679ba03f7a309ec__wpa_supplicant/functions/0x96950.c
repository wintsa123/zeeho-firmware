// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00020fc0、FUN_000204c8，使用字符串 "EAP: Server state machine created"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096950
// 地址：0x96950
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00096950(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_000252ba(0x18c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xa4) = param_1;
    *(undefined4 *)(iVar1 + 0xa8) = param_2;
    *(undefined4 *)(iVar1 + 4) = 5;
    *(undefined4 *)(iVar1 + 0xe4) = param_3;
    if (*param_4 != 0) {
      uVar2 = FUN_00020fc0();
      *(undefined4 *)(iVar1 + 0x178) = uVar2;
    }
    if (param_4[1] != 0) {
      uVar2 = FUN_00020fc0();
      *(undefined4 *)(iVar1 + 0x17c) = uVar2;
    }
    puVar3 = (undefined4 *)param_4[2];
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + 0x181) = *puVar3;
      *(undefined2 *)(iVar1 + 0x185) = *(undefined2 *)(puVar3 + 1);
    }
    FUN_000204c8(2,"EAP: Server state machine created");
  }
  return iVar1;
}
