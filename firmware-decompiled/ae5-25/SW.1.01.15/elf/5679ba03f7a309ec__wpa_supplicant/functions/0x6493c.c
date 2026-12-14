// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00020fc0、FUN_00020f40，使用字符串 "GAS-RESPONSE-INFO addr=%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006493c
// 地址：0x6493c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006493c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined2 param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_6 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(param_6 + 4);
  }
  FUN_00020a34(param_1,3,
               "GAS-RESPONSE-INFO addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%d status_code=%d resp_len=%d"
               ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_3,param_7,uVar3)
  ;
  if ((param_6 != 0) && (iVar2 = FUN_00020fc0(param_6), iVar2 != 0)) {
    FUN_00020f40(*(undefined4 *)(param_1 + 0xd70));
    uVar3 = *(undefined4 *)(param_1 + 0xd6c);
    *(int *)(param_1 + 0xd6c) = iVar2;
    *(undefined4 *)(param_1 + 0xd70) = uVar3;
    *(undefined4 *)(param_1 + 0xd7a) = *(undefined4 *)(param_1 + 0xd74);
    *(undefined2 *)(param_1 + 0xd7e) = *(undefined2 *)(param_1 + 0xd78);
    *(undefined1 *)(param_1 + 0xd81) = *(undefined1 *)(param_1 + 0xd80);
    *(undefined4 *)(param_1 + 0xd74) = *param_2;
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(char *)(param_1 + 0xd80) = (char)param_3;
    *(undefined2 *)(param_1 + 0xd78) = uVar1;
  }
  return;
}
