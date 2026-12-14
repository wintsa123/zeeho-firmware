// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4153f684、FUN_4153f7d6、FUN_41540b0a、FUN_4153f6c2，操作全局量 LAB_415440c6、LAB_41544136，根据条件分支处理，包含循环遍历。
// 名称：FUN_41543ff8
// 地址：0x41543ff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41543ff8(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_40;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar5 = FUN_41549306(0x1a66);
    return iVar5;
  }
  if (*(int *)(param_2 + 4) == 0) {
    local_40 = 0xffff;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x30);
    local_40 = 0xffff;
    uVar2 = *(ushort *)(param_1 + 0x26);
    for (iVar5 = 0; iVar5 < (int)(uint)uVar2; iVar5 = iVar5 + 1) {
      iVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + iVar5 * 2) * 0xc +
               *(int *)(param_1 + 0x20);
      iVar8 = *(int *)(iVar10 + 4);
      uVar3 = *(ushort *)(iVar10 + 10);
      for (iVar10 = 0; iVar10 < (int)(uint)uVar3; iVar10 = iVar10 + 1) {
        uVar11 = (uint)*(ushort *)(iVar8 + iVar10 * 2);
        if (uVar11 < uVar1) {
          iVar9 = *(int *)(param_1 + 0x2c);
          uVar4 = *(ushort *)(uVar11 * 0xc + *(int *)(param_1 + 0x28) + 4);
          if (uVar4 < 7) {
            if (uVar4 != 0) {
              FUN_4153f684(param_2);
              *(undefined4 *)(param_2 + 0xc) = 0;
              iVar7 = 0xffff;
              while (*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 4)) {
                if ((*(uint *)(iVar9 + uVar11 * 4) &
                    ~*(uint *)(*(uint *)(param_2 + 0xc) * 0x14 + *(int *)(param_2 + 0x14) + 4)) == 0
                   ) {
LAB_415440c6:
                  iVar6 = FUN_4153f7d6(param_2);
                  if (iVar6 != 0) goto LAB_41544136;
                  iVar6 = iVar7;
                }
                else {
                  iVar6 = FUN_41540b0a(param_1,uVar11,param_2,0xffff,0);
                  if (iVar6 != 0) {
                    if (iVar6 != 0xffff) {
                      return iVar6;
                    }
                    goto LAB_415440c6;
                  }
                }
                iVar7 = iVar6;
              }
              if (iVar7 == 0) {
                FUN_4153f6c2(param_2);
                local_40 = 0;
              }
              else {
                iVar6 = iVar7;
LAB_41544136:
                if (iVar6 != 0xffff) {
                  return iVar6;
                }
              }
            }
          }
          else if (uVar4 == 8) {
            iVar6 = 0xffff;
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 4) + -1;
            do {
              if ((*(uint *)(iVar9 + uVar11 * 4) &
                  ~*(uint *)(*(int *)(param_2 + 0xc) * 0x14 + *(int *)(param_2 + 0x14) + 4)) == 0) {
LAB_41544122:
                *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
              }
              else {
                iVar7 = FUN_41540b0a(param_1,uVar11,param_2,0xffff,0);
                if (iVar7 != 0) {
                  if (iVar7 != 0xffff) {
                    return iVar7;
                  }
                  goto LAB_41544122;
                }
                iVar6 = 0;
              }
            } while (-1 < *(int *)(param_2 + 0xc));
            if (iVar6 != 0) goto LAB_41544136;
            local_40 = 0;
          }
        }
      }
    }
  }
  return local_40;
}
