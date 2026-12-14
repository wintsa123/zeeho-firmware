// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040854、FUN_00026d44、FUN_000233c8、FUN_00017ca4、FUN_00017c80，操作全局量 LAB_00044772、LAB_00044774，根据条件分支处理，包含循环遍历。
// 名称：FUN_000446e4
// 地址：0x446e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000446e4(int *param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6
                 )

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  char *local_48;
  uint local_44;
  int local_40 [3];
  uint local_34;
  ushort local_30;
  ushort local_2e;

  iVar12 = *param_1;
  uVar5 = *(uint *)(param_2 + 0x54);
  iVar10 = *(int *)(param_2 + 0x48);
  if (*(char *)(iVar12 + 0xd) == '\0') {
    uVar2 = *(ushort *)(iVar10 + 0x18);
  }
  else {
    uVar7 = FUN_00040854(iVar10);
    if (uVar7 != 0) {
      return uVar7;
    }
    uVar2 = *(ushort *)(iVar10 + 0x18);
  }
  uVar7 = (uint)uVar2;
  if ((int)(uVar7 << 0x1e) < 0) {
    uVar7 = FUN_00026d44(iVar10);
    if (uVar7 != 0) {
      return uVar7;
    }
    uVar7 = (uint)*(ushort *)(iVar10 + 0x18);
  }
  *(ushort *)(iVar10 + 0x18) = (ushort)uVar7 & 0xfff7;
  uVar9 = 0;
  if (((param_6 ^ 1) & 1 & uVar7 >> 3) != 0) {
    uVar9 = *(uint *)(iVar10 + 0x14);
  }
  iVar4 = FUN_000233c8(iVar12 + 0xd4,param_5);
  if (iVar4 == 0) {
    FUN_00017ca4(iVar10,param_5);
    FUN_00017c80(iVar10);
LAB_00044772:
    if (uVar9 == 0) goto LAB_00044774;
LAB_000447c6:
    uVar7 = FUN_00042288(iVar12,uVar9,local_40,0);
    if (uVar7 != 0) {
      if (*(uint *)(iVar12 + 0x20) < uVar9) {
        return uVar7;
      }
      FUN_0001b0f4(*(undefined4 *)(iVar12 + 0x3c),uVar9,*(undefined4 *)(iVar12 + 0xd0));
      return uVar7;
    }
    *(ushort *)(local_40[0] + 0x18) = *(ushort *)(local_40[0] + 0x18) | 8;
    FUN_00017c80();
    FUN_0004264c(local_40[0]);
    local_44 = 0;
  }
  else {
    *(ushort *)(iVar10 + 0x18) = *(ushort *)(iVar4 + 0x18) & 8 | *(ushort *)(iVar10 + 0x18);
    if (*(char *)(iVar12 + 0xd) == '\0') {
      FUN_00017c4c();
    }
    else {
      FUN_00017ca4(iVar4,*(int *)(iVar12 + 0x1c) + 1);
    }
    uVar6 = *(undefined4 *)(iVar10 + 0x14);
    FUN_00017ca4(iVar10,param_5);
    FUN_00017c80(iVar10);
    if (*(char *)(iVar12 + 0xd) == '\0') goto LAB_00044772;
    FUN_00017ca4(iVar4,uVar6);
    FUN_0004264c(iVar4);
    if (uVar9 != 0) goto LAB_000447c6;
LAB_00044774:
    local_44 = uVar9;
  }
  *(uint *)(param_2 + 0x54) = param_5;
  if ((param_3 & 0xfb) == 1) {
    uVar7 = FUN_000445cc(param_2);
    if (uVar7 != 0) {
      return uVar7;
    }
    local_44 = 0;
    if (param_3 == 1) {
      return 0;
    }
  }
  else {
    uVar7 = **(uint **)(param_2 + 0x38);
    if ((uVar7 != 0) &&
       (FUN_0004449c(param_1,uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18,4,param_5,&local_44),
       local_44 != 0)) {
      return local_44;
    }
  }
  local_44 = FUN_00042614(param_1,param_4,&local_48,0);
  if (local_44 != 0) {
    return local_44;
  }
  local_44 = FUN_00040854(*(undefined4 *)(local_48 + 0x48));
  pcVar3 = local_48;
  if (local_44 != 0) {
    if (local_48 == (char *)0x0) {
      return local_44;
    }
    FUN_0004264c(*(undefined4 *)(local_48 + 0x48));
    return local_44;
  }
  if (param_3 == 4) {
    uVar7 = **(uint **)(local_48 + 0x38);
    if (uVar5 != (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18)) {
      local_44 = FUN_00032260(0xf08d);
      goto LAB_000449bc;
    }
    **(uint **)(local_48 + 0x38) =
         param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
         param_5 >> 0x18;
joined_r0x00044964:
    local_44 = 0;
    if (local_48 == (char *)0x0) goto LAB_00044938;
LAB_0004492a:
    FUN_0004264c(*(undefined4 *)(local_48 + 0x48));
  }
  else {
    cVar1 = *local_48;
    if ((cVar1 == '\0') && (uVar7 = FUN_000323ac(local_48), uVar7 != 0)) {
      local_44 = uVar7;
      if (local_48 == (char *)0x0) {
        return uVar7;
      }
      goto LAB_0004492a;
    }
    uVar7 = (uint)*(ushort *)(pcVar3 + 0x12);
    if (uVar7 != 0) {
      uVar9 = 0;
      do {
        uVar2 = *(ushort *)(*(int *)(pcVar3 + 0x40) + uVar9 * 2);
        puVar11 = (uint *)(((uint)*(ushort *)(pcVar3 + 0x14) &
                           ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8))) + *(int *)(pcVar3 + 0x38));
        if (param_3 == 3) {
          (**(code **)(pcVar3 + 0x50))(pcVar3,puVar11,local_40);
          if (local_30 < local_34) {
            iVar10 = local_2e - 4;
            if (((local_2e - 1) + (int)puVar11 <=
                 *(int *)(pcVar3 + 0x38) + (uint)*(ushort *)(pcVar3 + 0x14)) &&
               (uVar8 = *(uint *)((int)puVar11 + iVar10),
               uVar5 == (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18))) {
              *(uint *)((int)puVar11 + iVar10) =
                   param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
                   param_5 >> 0x18;
              if (uVar9 != uVar7) goto LAB_0004491e;
              goto LAB_000449b2;
            }
          }
        }
        else {
          uVar8 = *puVar11;
          if (uVar5 == (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18)) {
            *puVar11 = param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 |
                       (param_5 >> 0x10 & 0xff) << 8 | param_5 >> 0x18;
            if (uVar9 != uVar7) goto LAB_0004491e;
            break;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar7 != uVar9);
    }
    if (param_3 == 5) {
      uVar7 = *(uint *)(*(int *)(pcVar3 + 0x38) + (byte)pcVar3[5] + 8);
      if (uVar5 == (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18)) {
        *(uint *)(*(int *)(pcVar3 + 0x38) + (byte)pcVar3[5] + 8) =
             param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
             param_5 >> 0x18;
LAB_0004491e:
        *pcVar3 = cVar1;
        goto joined_r0x00044964;
      }
    }
LAB_000449b2:
    local_44 = FUN_00032260(0xf0b1);
LAB_000449bc:
    if (local_48 != (char *)0x0) goto LAB_0004492a;
  }
  if (local_44 != 0) {
    return local_44;
  }
LAB_00044938:
  FUN_0004449c(param_1,param_5,param_3,param_4,&local_44);
  return local_44;
}
