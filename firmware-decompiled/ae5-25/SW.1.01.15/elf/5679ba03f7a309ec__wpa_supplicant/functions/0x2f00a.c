// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00032cfc、FUN_00032f84、FUN_0002bde4、FUN_0002bdcc，使用字符串 "DPP: No configurator specified"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f00a
// 地址：0x2f00a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f00a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x3bc) == 0) {
    FUN_000204c8(2,"DPP: No configurator specified");
  }
  else {
    puVar1 = (undefined4 *)FUN_00032cfc(param_2);
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_000204c8(3,"DPP: Unsupported curve: %s",param_2);
    }
    else {
      FUN_000204c8(2,"DPP: Building own configuration/connector with curve %s",*puVar1);
      iVar2 = FUN_00032f84(*(undefined4 *)(param_1 + 0xc));
      *(int *)(param_1 + 0xe4) = iVar2;
      if (iVar2 != 0) {
        FUN_0002bde4(param_1);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xe4);
        FUN_0002bdcc(param_1 + 0x454,*(undefined4 *)(*(int *)(param_1 + 0x3bc) + 0x10));
        iVar2 = FUN_0002e19c(param_1,param_3,0);
        if (iVar2 == 0) {
          uVar3 = 0xffffffff;
          FUN_00020f40(*(undefined4 *)(param_1 + 0x454));
          *(undefined4 *)(param_1 + 0x454) = 0;
        }
        else {
          uVar3 = FUN_0002d82c(param_1,*(undefined4 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 4));
        }
        FUN_00020f40(iVar2);
        *(undefined4 *)(param_1 + 0xe8) = 0;
        return uVar3;
      }
    }
  }
  return 0xffffffff;
}
