// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fc24、FUN_0004fca0，操作全局量 LAB_0004fcea、LAB_0004fd00，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fccc
// 地址：0x4fccc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0004fccc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c [2];

  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  if (param_2 == 0xfffffffe) {
    if ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) != 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0xc);
      if (iVar2 == 0x300c02b) {
        return 0x17;
      }
      if (iVar2 == 0x300c02c) {
        return 0x18;
      }
      return 0;
    }
    param_2 = 0;
    if (-1 < *(int *)(param_1 + 0x4e8) << 9) goto LAB_0004fcea;
    param_2 = 0;
  }
  else if (-1 < *(int *)(param_1 + 0x4e8) << 9) {
LAB_0004fcea:
    local_30 = *(uint *)(*(int *)(param_1 + 0x474) + 0x120);
    local_38 = *(int *)(*(int *)(param_1 + 0x474) + 0x124);
    FUN_0004fc24(param_1,&local_34,local_2c);
    goto LAB_0004fd00;
  }
  FUN_0004fc24(param_1,&local_38,&local_30);
  local_2c[0] = *(int *)(*(int *)(param_1 + 0x474) + 0x120);
  local_34 = *(int *)(*(int *)(param_1 + 0x474) + 0x124);
LAB_0004fd00:
  if (local_30 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    uVar1 = local_30;
    do {
      uVar4 = (uint)*(ushort *)(local_38 + uVar5 * 2);
      if (local_2c[0] != 0) {
        puVar3 = (ushort *)(local_34 + -2);
        iVar2 = 0;
        do {
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
          if (*puVar3 == uVar4) {
            iVar2 = FUN_0004fca0(param_1,uVar4,0x20005);
            uVar1 = local_30;
            if (iVar2 != 0) {
              if (param_2 == uVar6) {
                return uVar4;
              }
              uVar6 = uVar6 + 1;
            }
            break;
          }
        } while (local_2c[0] != iVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  if (param_2 == 0xffffffff) {
    return uVar6 & 0xffff;
  }
  return 0;
}
