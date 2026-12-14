// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9e4、FUN_000b3ec4、FUN_000b338e、FUN_000202ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a64d2
// 地址：0xa64d2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a64d2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 local_68;
  undefined2 local_64;
  undefined4 auStack_62 [7];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = *param_3;
  local_64 = *(undefined2 *)(param_3 + 1);
  local_44 = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = (undefined2)uStack_40;
  uStack_1c = (undefined2)((uint)uStack_40 >> 0x10);
  puVar3 = auStack_62;
  puVar4 = param_4;
  uStack_30 = uStack_40;
  uStack_28 = uStack_40;
  do {
    puVar5 = puVar4 + 1;
    *puVar3 = *puVar4;
    puVar3 = puVar3 + 1;
    puVar4 = puVar5;
  } while (puVar5 != param_4 + 8);
  FUN_0001f9e4((int)&local_44 + 2);
  iVar1 = FUN_000b3ec4((int)&uStack_3c + 2,param_6);
  iVar1 = iVar1 >> 0x1f;
  iVar2 = FUN_000b338e(param_1,0x20,param_2,&local_68,0x4e,param_5,param_6);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  FUN_000202ce(&local_68,0x4e);
  return iVar1;
}
