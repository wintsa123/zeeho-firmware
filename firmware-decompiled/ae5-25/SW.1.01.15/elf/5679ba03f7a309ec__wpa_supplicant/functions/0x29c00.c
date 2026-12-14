// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp，使用字符串 "SAE: PWE derivation - addr1=%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029c00
// 地址：0x29c00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00029c00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;

  FUN_000204c8(2,
               "SAE: PWE derivation - addr1=%02x:%02x:%02x:%02x:%02x:%02x addr2=%02x:%02x:%02x:%02x:%02x:%02x"
               ,*(undefined1 *)param_1,*(undefined1 *)((int)param_1 + 1),
               *(undefined1 *)((int)param_1 + 2),*(undefined1 *)((int)param_1 + 3),
               *(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5),*(undefined1 *)param_2
               ,*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
               *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5));
  iVar1 = memcmp(param_1,param_2,6);
  if (iVar1 < 1) {
    *param_3 = *param_2;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_2 + 1);
    *(undefined4 *)((int)param_3 + 6) = *param_1;
    uVar2 = *(undefined2 *)(param_1 + 1);
  }
  else {
    *param_3 = *param_1;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + 1);
    *(undefined4 *)((int)param_3 + 6) = *param_2;
    uVar2 = *(undefined2 *)(param_2 + 1);
  }
  *(undefined2 *)((int)param_3 + 10) = uVar2;
  return;
}
