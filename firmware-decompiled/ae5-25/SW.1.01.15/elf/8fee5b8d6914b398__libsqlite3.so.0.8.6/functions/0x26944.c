// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026800，操作全局量 LAB_00026a20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026944
// 地址：0x26944
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00026944(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_2c [2];

  uVar5 = *(uint *)(param_1[2] + 4);
  iVar8 = param_1[1];
  uVar1 = FUN_00026800(uVar5 * 0x38 + param_1[3]);
  if (uVar1 == 0) {
    iVar4 = param_1[3];
    uVar7 = (uVar5 & 0xfffe) * 0x38 + iVar4;
    uVar1 = (uVar5 | 1) * 0x38 + iVar4;
    if ((int)(*param_1 + uVar5) < 2) {
      iVar2 = param_1[2];
    }
    else {
      puVar3 = local_2c;
      local_2c[0] = 0;
      uVar5 = (int)(*param_1 + uVar5) / 2;
      do {
        while (uVar6 = (int)uVar5 >> 1, *(int *)(uVar7 + 0x18) != 0) {
          if (*(int *)(uVar1 + 0x18) != 0) {
            iVar4 = (**(code **)(iVar8 + 0x20))
                              (iVar8,puVar3,*(undefined4 *)(uVar7 + 0x20),
                               *(undefined4 *)(uVar7 + 0x14),*(undefined4 *)(uVar1 + 0x20),
                               *(undefined4 *)(uVar1 + 0x14),puVar3);
            if ((-1 < iVar4) && (uVar1 <= uVar7 || iVar4 != 0)) {
              if (*(int *)(uVar7 + 0x18) == 0) {
                iVar4 = param_1[3];
              }
              else {
                iVar4 = param_1[3];
                local_2c[0] = 0;
              }
              break;
            }
            iVar4 = param_1[3];
          }
          iVar2 = param_1[2];
          *(int *)(iVar2 + uVar5 * 4) = ((int)(uVar7 - iVar4) >> 3) * -0x49249249;
          local_2c[0] = 0;
          uVar1 = *(int *)(iVar2 + (uVar5 ^ 1) * 4) * 0x38 + iVar4;
          uVar5 = uVar6;
          if (uVar6 == 0) goto LAB_00026a20;
        }
        iVar2 = param_1[2];
        *(int *)(iVar2 + uVar5 * 4) = ((int)(uVar1 - iVar4) >> 3) * -0x49249249;
        uVar7 = *(int *)(iVar2 + (uVar5 ^ 1) * 4) * 0x38 + iVar4;
        uVar5 = uVar6;
      } while (uVar6 != 0);
    }
LAB_00026a20:
    iVar8 = *(int *)(iVar8 + 0xc);
    *param_2 = (uint)(*(int *)(*(int *)(iVar2 + 4) * 0x38 + iVar4 + 0x18) == 0);
    uVar1 = (uint)*(byte *)(iVar8 + 0xb);
  }
  return uVar1;
}
