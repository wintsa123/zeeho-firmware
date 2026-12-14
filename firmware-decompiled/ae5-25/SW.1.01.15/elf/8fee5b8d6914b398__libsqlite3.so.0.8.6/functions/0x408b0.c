// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、SBORROW4、FUN_0007dbd8、FUN_0007d338、FUN_00042288，操作全局量 DAT_00099410，根据条件分支处理，包含循环遍历。
// 名称：FUN_000408b0
// 地址：0x408b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000408b0(int *param_1,int *param_2,uint param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  uint __n;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  void *__dest;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_58;
  uint local_48;
  int iStack_44;
  int local_2c [2];

  uVar5 = *(uint *)(*(int *)(*param_2 + 4) + 0x20);
  uVar7 = (*(int **)(*param_1 + 4))[8];
  uVar11 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
  iVar8 = **(int **)(*param_1 + 4);
  __n = uVar5;
  if ((int)uVar7 <= (int)uVar5) {
    __n = uVar7;
  }
  iStack_44 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = param_3 * iStack_44 + (int)((ulonglong)param_3 * (ulonglong)uVar5 >> 0x20);
  local_58 = (uint)((ulonglong)param_3 * (ulonglong)uVar5);
  if ((uVar5 == uVar7) || (*(char *)(iVar8 + 0xd) == '\0')) {
    local_48 = (uint)uVar11;
    uVar5 = local_58 - local_48;
    iVar6 = (iVar3 - iStack_44) - (uint)(local_58 < local_48);
    if ((int)((iVar6 - iVar3) - (uint)(uVar5 < local_58)) < 0 ==
        (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar5 < local_58)))) {
      iVar1 = 0;
    }
    else {
      uVar4 = uVar7;
      while( true ) {
        local_2c[0] = 0;
        iVar1 = FUN_0007dbd8(uVar5,iVar6,uVar7,(int)uVar7 >> 0x1f);
        iVar2 = FUN_0007d338(DAT_00099410,uVar4);
        bVar9 = iVar1 == iVar2;
        if (bVar9) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00042288(iVar8,iVar1 + 1,local_2c,0);
          if ((iVar1 == 0) && (iVar1 = FUN_00040854(local_2c[0]), iVar1 == 0)) {
            __dest = (void *)(extraout_r2 + *(int *)(local_2c[0] + 4));
            FUN_0007dbd8(uVar5,iVar6,local_48,iStack_44);
            memcpy(__dest,(void *)(extraout_r2_00 + param_4),__n);
            bVar9 = (bool)((param_5 ^ 1) & 1);
            if (uVar5 != 0 || iVar6 != 0) {
              bVar9 = false;
            }
            **(undefined1 **)(local_2c[0] + 8) = 0;
            if (bVar9 == false) {
              bVar9 = true;
            }
            else {
              uVar4 = *(uint *)(*(int *)(*param_2 + 4) + 0x2c);
              *(uint *)((int)__dest + 0x1c) =
                   uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
            }
          }
          if (local_2c[0] != 0) {
            FUN_0004264c();
          }
        }
        bVar10 = CARRY4(uVar5,uVar7);
        uVar5 = uVar5 + uVar7;
        iVar6 = iVar6 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
        if ((int)((iVar6 - iVar3) - (uint)(uVar5 < local_58)) < 0 ==
            (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar5 < local_58)))) {
          bVar9 = false;
        }
        if (bVar9 == false) break;
        uVar4 = *(uint *)(*(int *)(*param_1 + 4) + 0x20);
      }
    }
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}
