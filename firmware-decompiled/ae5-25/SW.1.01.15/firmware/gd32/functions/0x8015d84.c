// 功能：功能未能确认；对有效诊断通道进行加锁查询，检查记录并返回相应缓冲状态。调用方含 0x80142f4、0x8016098。
// 名称：FUN_08015d84
// 地址：0x8015d84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08015d84(uint param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28 [5];

  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_0803d674();
  iVar1 = FUN_08015628(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    if (*(char *)(local_2c + 8) == '\x02') {
      iVar1 = *(int *)(local_28[0] + 8);
      if (*(ushort *)(*(int *)(iVar1 + 0xc) + 4) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
          if ((int)(*(ushort *)(iVar1 + 8) - uVar2) < (int)(uint)*(ushort *)(param_2 + 1)) {
            uVar3 = 1;
          }
          else {
            FUN_0802028c(uVar2 + *(int *)(local_2c + 0xc),*param_2);
            *(short *)(*(int *)(iVar1 + 0xc) + 2) =
                 *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
            uVar3 = 0;
          }
        }
        *param_3 = *(short *)(iVar1 + 8) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
        goto LAB_08015e52;
      }
    }
    if (*(char *)(local_2c + 0x20) == '\x02') {
      if (*(ushort *)(local_2c + 0x38) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else if ((int)(8 - (uint)*(ushort *)(local_2c + 0x34)) < (int)(uint)*(ushort *)(param_2 + 1)
                ) {
          uVar3 = 1;
        }
        else {
          FUN_0802028c((uint)*(ushort *)(local_2c + 0x34) + *(int *)(local_2c + 0x2c),*param_2);
          *(short *)(local_2c + 0x34) = *(short *)(local_2c + 0x34) + *(short *)(param_2 + 1);
          uVar3 = 0;
        }
        *param_3 = 8 - *(short *)(local_2c + 0x34);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_08015e52:
  FUN_0803d6b8();
  return uVar3;
}
