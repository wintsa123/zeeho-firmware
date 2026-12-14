// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000760f8、FUN_000763ec、FUN_000225b4、FUN_000764cc、FUN_000773d0，操作全局量 LAB_000781b0、LAB_000781d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007818c
// 地址：0x7818c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007818c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50 [12];

  local_60 = 0;
  uVar7 = FUN_000760f8(param_1,0,1,0,0,&local_58);
  iVar1 = (int)uVar7;
  if ((int)uVar7 == 0) {
    iVar1 = FUN_000763ec(param_1,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4,&local_60,0);
    if (iVar1 != 0) goto LAB_000781b0;
    iVar1 = FUN_000225b4(param_1,*(undefined4 *)(local_60 + 0x18),param_3,param_4,&uStack_5c);
    if (iVar1 != 0) {
      FUN_000764cc(param_1,local_60);
      goto LAB_000781b0;
    }
    iVar1 = FUN_000773d0(param_1,local_60,uStack_5c,0);
    iVar3 = FUN_000764cc(param_1,local_60);
    if (iVar1 != 0) goto LAB_000781b0;
    if (iVar3 != 0) {
      iVar1 = iVar3;
      goto LAB_000781b0;
    }
    sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x4c),1,param_3,param_4);
    sqlite3_step(*(undefined4 *)(param_1 + 0x4c));
    iVar1 = sqlite3_reset(*(undefined4 *)(param_1 + 0x4c));
    iVar3 = local_58;
    if (iVar1 != 0) goto LAB_000781b0;
    if (*(int *)(param_1 + 0x18) < 1) {
      local_60 = *(int *)(param_1 + 0x30);
      if (local_60 == 0) goto LAB_000781d6;
    }
    else {
      iVar5 = *(int *)(local_58 + 0x18);
      if (CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3)) == 1) {
        uVar7 = FUN_0002249c(*(undefined1 *)(param_1 + 0x16),iVar5,0);
        iVar1 = FUN_000760f8(param_1,local_50,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),iVar3,
                             local_50);
        if (iVar1 == 0) {
          iVar3 = FUN_000772e8(param_1,local_50[0],*(int *)(param_1 + 0x18) + -1);
          iVar1 = FUN_000764cc(param_1,local_50[0]);
          if (iVar3 == 0) {
            if (iVar1 == 0) {
              puVar4 = *(undefined1 **)(local_58 + 0x18);
              iVar3 = *(int *)(param_1 + 0x18) + -1;
              *(int *)(param_1 + 0x18) = iVar3;
              puVar4[1] = (char)iVar3;
              *puVar4 = (char)((uint)iVar3 >> 8);
              local_60 = *(int *)(param_1 + 0x30);
              *(undefined4 *)(local_58 + 0x14) = 1;
              goto joined_r0x0007835c;
            }
          }
          else {
            iVar1 = iVar3;
          }
        }
        else {
          FUN_000764cc(param_1,local_50[0]);
        }
        goto LAB_000781b0;
      }
      local_60 = *(int *)(param_1 + 0x30);
joined_r0x0007835c:
      if (local_60 == 0) goto LAB_000781d6;
    }
  }
  else {
LAB_000781b0:
    local_60 = *(int *)(param_1 + 0x30);
    if (local_60 == 0) goto LAB_000781e8;
  }
  do {
    iVar3 = local_60;
    if (iVar1 == 0) {
      uVar6 = (uint)CONCAT11(*(undefined1 *)(*(int *)(local_60 + 0x18) + 2),
                             *(undefined1 *)(*(int *)(local_60 + 0x18) + 3));
      iVar5 = 0;
      if (uVar6 != 0) {
        do {
          FUN_00022510(param_1,iVar3,iVar5,local_50);
          iVar2 = FUN_0007654c(param_1,local_50,*(undefined4 *)(iVar3 + 8),&local_54);
          if (iVar2 != 0) {
LAB_00078222:
            iVar1 = iVar2;
            break;
          }
          iVar2 = FUN_00077558(param_1,local_54,local_50,*(undefined4 *)(iVar3 + 8));
          iVar5 = iVar5 + 1;
          iVar1 = FUN_000764cc(param_1,local_54);
          if (iVar2 != 0) goto LAB_00078222;
        } while (iVar1 == 0 && iVar5 < (int)uVar6);
      }
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(local_60 + 0x1c);
    sqlite3_free();
    local_60 = *(int *)(param_1 + 0x30);
  } while (local_60 != 0);
  local_60 = 0;
  if (iVar1 == 0) {
LAB_000781d6:
    local_60 = 0;
    iVar1 = FUN_000764cc(param_1,local_58);
    return iVar1;
  }
LAB_000781e8:
  FUN_000764cc(param_1,local_58);
  return iVar1;
}
