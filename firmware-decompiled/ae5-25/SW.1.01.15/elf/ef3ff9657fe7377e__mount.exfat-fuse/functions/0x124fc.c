// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011d64、CARRY4、VectorShiftRight、FUN_00015098、FUN_00011ba8，使用字符串 "failed to write cluster %#x"，并访问全局量 LAB_0001258a，根据条件分支处理。
// 名称：FUN_000124fc
// 地址：0x124fc
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000124fc(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  int extraout_r3;
  bool bVar9;
  longlong lVar10;
  undefined8 local_40;

  bVar9 = param_6 <= *(uint *)(param_2 + 0x34);
  if (*(uint *)(param_2 + 0x34) == param_6) {
    bVar9 = param_5 <= *(uint *)(param_2 + 0x30);
  }
  if ((bVar9) || (iVar1 = FUN_00011d64(param_1,param_2,param_5,param_6,1), iVar1 == 0)) {
    uVar8 = param_6 + CARRY4(param_5,param_4);
    bVar9 = uVar8 <= *(uint *)(param_2 + 0x34);
    local_40 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
    if (*(uint *)(param_2 + 0x34) == uVar8) {
      bVar9 = param_5 + param_4 <= *(uint *)(param_2 + 0x30);
    }
    if ((bVar9) || (iVar1 = FUN_00011d64(param_1,param_2,param_5 + param_4,uVar8,0), iVar1 == 0)) {
      if (param_4 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
        uVar2 = FUN_00015098(param_5,param_6,iVar1,iVar1 >> 0x1f);
        uVar8 = FUN_00011ba8(param_1,param_2,uVar2);
        if ((1 < uVar8) && (iVar1 = param_1[1], uVar8 - 2 < *(uint *)(iVar1 + 0x5c))) {
          iVar1 = (1 << *(sbyte *)(iVar1 + 0x6c)) << *(sbyte *)(iVar1 + 0x6d);
          FUN_00015098(param_5,param_6,iVar1,iVar1 >> 0x1f);
          uVar7 = extraout_r2;
          iVar1 = extraout_r3;
          do {
            iVar6 = param_1[1];
            if (*(uint *)(iVar6 + 0x5c) <= uVar8 - 2) break;
            uVar2 = *param_1;
            uVar4 = (1 << *(sbyte *)(iVar6 + 0x6c)) << *(sbyte *)(iVar6 + 0x6d);
            uVar5 = uVar4 - uVar7;
            iVar6 = (((int)uVar4 >> 0x1f) - iVar1) - (uint)(uVar4 < uVar7);
            if ((int)((local_40._4_4_ - iVar6) - (uint)((uint)local_40 < uVar5)) < 0 !=
                (SBORROW4(local_40._4_4_,iVar6) !=
                SBORROW4(local_40._4_4_ - iVar6,(uint)((uint)local_40 < uVar5)))) {
              uVar5 = (uint)local_40;
              iVar6 = local_40._4_4_;
            }
            lVar10 = FUN_00011b10(param_1,uVar8);
            iVar1 = FUN_0001235a(uVar2,param_3,uVar5,iVar1,lVar10 + CONCAT44(iVar1,uVar7));
            if (iVar1 < 0) {
              pcVar3 = "failed to write cluster %#x";
              goto LAB_0001258a;
            }
            param_3 = param_3 + uVar5;
            iVar1 = (uint)local_40 - uVar5;
            iVar6 = (local_40._4_4_ - iVar6) - (uint)((uint)local_40 < uVar5);
            local_40 = CONCAT44(iVar6,iVar1);
            uVar8 = FUN_00011b3c(param_1,param_2,uVar8);
            if (iVar6 < (int)(uint)(iVar1 == 0)) {
              if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                FUN_00013cec(param_2);
              }
              return param_4 - iVar1;
            }
            uVar7 = 0;
            iVar1 = 0;
          } while (1 < uVar8);
        }
        pcVar3 = "invalid cluster 0x%x while writing";
LAB_0001258a:
        FUN_000126dc(pcVar3,uVar8);
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}
