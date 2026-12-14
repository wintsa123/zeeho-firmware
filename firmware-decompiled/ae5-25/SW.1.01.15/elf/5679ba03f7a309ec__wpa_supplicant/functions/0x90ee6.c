// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ff04、FUN_00090e4c、FUN_0008fe32、FUN_0008fa78、FUN_0008fca2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00090ee6
// 地址：0x90ee6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00090ee6(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 auStack_e8 [204];

  *param_4 = 0;
  local_f4 = 0;
  local_f0 = 0;
  *param_3 = 0;
  *param_2 = 0;
  local_ec = 0;
  iVar1 = FUN_0008ff04(param_1,auStack_e8);
  iVar2 = FUN_00090e4c(&local_f4,auStack_e8,iVar1 - (int)auStack_e8);
  if (-1 < iVar2) {
    iVar1 = FUN_0008fe32(param_1,iVar1);
    iVar1 = FUN_00090e4c(&local_f0,auStack_e8,iVar1 - (int)auStack_e8);
    if (-1 < iVar1) {
      iVar1 = FUN_0008fa78(param_1,auStack_e8);
      iVar2 = FUN_00090e4c(&local_ec,auStack_e8,iVar1 - (int)auStack_e8);
      if (-1 < iVar2) {
        uVar3 = FUN_0008fca2(param_1,iVar1);
        uVar3 = FUN_0008fd5e(param_1,uVar3);
        iVar1 = FUN_0008fd84(param_1,uVar3);
        iVar1 = iVar1 - (int)auStack_e8;
        iVar2 = FUN_00090e4c(&local_f4,auStack_e8,iVar1);
        if ((-1 < iVar2) && (iVar1 = FUN_00090e4c(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
          iVar1 = FUN_0008ffc8(param_1,auStack_e8,200);
          iVar1 = FUN_00090e4c(&local_ec,auStack_e8,iVar1 - (int)auStack_e8);
          if (((-1 < iVar1) &&
              (((iVar1 = FUN_00090e7e(&local_f4,*(undefined4 *)(param_1 + 0x5a4)), -1 < iVar1 &&
                (iVar1 = FUN_00090e7e(&local_f0,*(undefined4 *)(param_1 + 0x5a8)), -1 < iVar1)) &&
               (iVar1 = FUN_00090e7e(&local_f4,*(undefined4 *)(param_1 + 0x670)), -1 < iVar1)))) &&
             (iVar1 = FUN_00090e7e(&local_f0,*(undefined4 *)(param_1 + 0x674)), -1 < iVar1)) {
            if (*(int *)(*(int *)(param_1 + 8) + 0x2b0) != 0) {
              uVar3 = FUN_00073fcc();
              FUN_00090e7e(&local_ec,uVar3);
              FUN_00020f40(uVar3);
            }
            if (*(int *)(param_1 + 0x66c) != 0) {
              uVar3 = FUN_00061588(*(int *)(param_1 + 0x66c),0);
              FUN_00090e7e(&local_ec,uVar3);
              FUN_00020f40(uVar3);
            }
            iVar1 = FUN_000a5f9e(param_1,auStack_e8);
            iVar1 = iVar1 - (int)auStack_e8;
            iVar2 = FUN_00090e4c(&local_f4,auStack_e8,iVar1);
            if ((-1 < iVar2) && (iVar1 = FUN_00090e4c(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
              iVar1 = FUN_000a600e(param_1,auStack_e8);
              iVar1 = iVar1 - (int)auStack_e8;
              iVar2 = FUN_00090e4c(&local_f4,auStack_e8,iVar1);
              if ((-1 < iVar2) && (iVar1 = FUN_00090e4c(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
                FUN_00090e7e(&local_f4,*(undefined4 *)(*(int *)(param_1 + 8) + 0x55c));
                FUN_00090e7e(&local_f0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x55c));
                FUN_00090e7e(&local_ec,*(undefined4 *)(*(int *)(param_1 + 8) + 0x560));
                *param_2 = local_f4;
                *param_3 = local_f0;
                *param_4 = local_ec;
                return 0;
              }
            }
          }
        }
      }
    }
  }
  FUN_00020f40(local_f4);
  FUN_00020f40(local_f0);
  FUN_00020f40(local_ec);
  return 0xffffffff;
}
