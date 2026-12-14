// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fe04、FUN_0001fe98、FUN_00020020、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b4618
// 地址：0xb4618
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4618(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_2c;
  undefined8 local_28;

  uVar4 = 0;
  local_2c = 0;
  if (*(int *)(param_1 + 0xd48) != 0) {
    local_28 = 0;
    iVar7 = param_1;
    iVar1 = FUN_0001fe04(&local_28);
    if (-1 < iVar1) {
      for (; uVar4 < *(ushort *)(param_1 + 0xd4c); uVar4 = uVar4 + 1) {
        iVar1 = (uint)uVar4 * 0x19c + *(int *)(param_1 + 0xd48);
        for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 4); iVar5 = iVar5 + 1) {
          iVar3 = iVar5 * 0x68 + *(int *)(iVar1 + 8);
          iVar2 = *(int *)(iVar3 + 8) << 0x1f;
          if (-1 < iVar2) {
            uVar6 = *(undefined4 *)(iVar3 + 4);
            iVar2 = FUN_0001fe98(&local_28,uVar6,iVar2,iVar3,iVar7);
            if (iVar2 != 0) {
              FUN_00020020(&local_2c,uVar6);
            }
          }
        }
      }
      free((void *)local_28);
      return local_2c;
    }
  }
  return 0;
}
