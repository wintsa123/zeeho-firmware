// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a713a、FUN_000a8dde，使用字符串 "start authentication"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a95cc
// 地址：0xa95cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a95cc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x3c) == 0)) || (param_2 == 0)) {
    return 0xffffffff;
  }
  bVar3 = *(byte *)(param_2 + 0x274) & 8;
  if ((*(byte *)(param_2 + 0x274) & 8) == 0) {
    FUN_000a713a(param_1,param_2 + 8,bVar3,"start authentication");
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(byte *)(param_2 + 0x274) = *(byte *)(param_2 + 0x274) | 8;
    iVar2 = FUN_000a8dde(param_2);
    if (iVar2 == 1) {
      return 1;
    }
    *(byte *)(param_2 + 0x20) = bVar3;
    *(undefined1 *)(param_2 + 0x22) = 1;
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_2 + 0x21d) = 0;
    *(undefined4 *)(param_2 + 0x221) = uVar1;
    *(undefined4 *)(param_2 + 0x225) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_2 + 0x229) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_2 + 0x22d) = 0;
    *(undefined4 *)(param_2 + 0x231) = uVar1;
    *(undefined4 *)(param_2 + 0x235) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_2 + 0x239) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_2 + 0x239) = 0;
    *(undefined4 *)(param_2 + 0x23d) = uVar1;
    *(undefined1 *)(param_2 + 0x23) = 1;
  }
  uVar1 = FUN_000a8dde(param_2);
  return uVar1;
}
