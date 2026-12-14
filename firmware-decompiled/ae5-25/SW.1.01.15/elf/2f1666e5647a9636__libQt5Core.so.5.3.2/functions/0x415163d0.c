// 功能：实现 dataForLocalTime：处理相关业务逻辑；调用 QTimeZonePrivate::dataForLocalTime、CARRY4、SBORROW4、FUN_41517542、FUN_414d7bdc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：dataForLocalTime
// 地址：0x415163d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::dataForLocalTime(long long) const */

undefined4 * QTimeZonePrivate::dataForLocalTime(longlong param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint in_r2;
  int in_r3;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined *local_c8 [2];
  uint local_c0;
  int iStack_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined1 *local_a8 [2];
  uint local_a0;
  int iStack_9c;
  int local_98;
  int local_90;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [8];
  int local_40;
  int iStack_3c;
  int local_30;

  piVar4 = (int *)((ulonglong)param_1 >> 0x20);
  puVar2 = (undefined4 *)param_1;
  iVar3 = (**(code **)(*piVar4 + 0x2c))(piVar4);
  if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar4 + 0x3c))(piVar4), iVar3 == 0)) {
    pcVar5 = *(code **)(*piVar4 + 0x34);
    iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4);
    (*pcVar5)(puVar2,piVar4,in_r2 + iVar3 * -1000,
              (in_r3 - (iVar3 * 1000 >> 0x1f)) - (uint)(in_r2 < (uint)(iVar3 * 1000)));
  }
  else {
    (**(code **)(*piVar4 + 0x44))(local_c8,piVar4);
    local_a8[0] = QArrayData::shared_null;
    uVar6 = local_b8 * 1000;
    iVar3 = iStack_bc + ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_c0,uVar6);
    bVar8 = in_r2 < local_c0 + uVar6;
    if ((int)((in_r3 - iVar3) - (uint)bVar8) < 0 ==
        (SBORROW4(in_r3,iVar3) != SBORROW4(in_r3 - iVar3,(uint)bVar8))) {
      (**(code **)(*piVar4 + 0x40))(auStack_68,piVar4,local_c0,iStack_bc);
      FUN_41517542(local_a8,auStack_68);
      FUN_414d7bdc(auStack_68);
      while (iStack_9c != -0x80000000 || local_a0 != 0) {
        uVar6 = local_98 * 1000;
        iVar3 = iStack_9c + ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_a0,uVar6);
        bVar8 = in_r2 < local_a0 + uVar6;
        if ((int)((in_r3 - iVar3) - (uint)bVar8) < 0 !=
            (SBORROW4(in_r3,iVar3) != SBORROW4(in_r3 - iVar3,(uint)bVar8))) break;
        FUN_41517520(local_c8,local_a8);
        (**(code **)(*piVar4 + 0x40))(auStack_48,piVar4,local_c0,iStack_bc);
        FUN_41517542(local_a8,auStack_48);
        FUN_414d7bdc(auStack_48);
      }
    }
    else {
      while( true ) {
        uVar6 = local_b8 * 1000;
        if ((iStack_bc == -0x80000000 && local_c0 == 0) ||
           (iVar3 = ((int)uVar6 >> 0x1f) + iStack_bc + (uint)CARRY4(uVar6,local_c0),
           bVar8 = in_r2 < uVar6 + local_c0,
           (int)((in_r3 - iVar3) - (uint)bVar8) < 0 ==
           (SBORROW4(in_r3,iVar3) != SBORROW4(in_r3 - iVar3,(uint)bVar8)))) break;
        FUN_41517520(local_a8,local_c8);
        (**(code **)(*piVar4 + 0x44))(auStack_88,piVar4,local_c0,iStack_bc);
        FUN_41517542(local_c8,auStack_88);
        FUN_414d7bdc(auStack_88);
      }
    }
    if (local_b0 == 0) {
      uVar6 = local_b8 * 1000;
      uVar7 = in_r2 - (local_c0 + uVar6);
      iVar3 = (in_r3 - (iStack_bc + ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_c0,uVar6))) -
              (uint)(in_r2 < local_c0 + uVar6);
      bVar8 = iVar3 == 0;
      if (iVar3 == 0) {
        bVar8 = uVar7 < 21600000;
      }
      if (bVar8) {
        (**(code **)(*piVar4 + 0x44))(auStack_48,piVar4);
        if (((iStack_3c != -0x80000000 || local_40 != 0) && (0 < local_30)) &&
           (uVar6 = local_30 * 1000, iVar1 = (int)uVar6 >> 0x1f,
           (int)((iVar3 - iVar1) - (uint)(uVar7 < uVar6)) < 0 !=
           (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar7 < uVar6))))) {
          FUN_41517520(local_c8,auStack_48);
        }
        FUN_414d7bdc(auStack_48);
      }
      else {
        uVar6 = local_98 * 1000;
        iVar3 = ((iStack_9c + ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_a0,uVar6)) - in_r3) -
                (uint)(local_a0 + uVar6 < in_r2);
        if ((-1 < iVar3) &&
           (uVar7 = local_90 * 1000, bVar8 = uVar7 < (local_a0 + uVar6) - in_r2,
           iVar1 = (int)uVar7 >> 0x1f,
           (int)((iVar1 - iVar3) - (uint)bVar8) < 0 ==
           (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar8)))) {
          FUN_41517520(local_c8,local_a8);
          uVar6 = local_90 * 1000;
          bVar8 = CARRY4(in_r2,uVar6);
          in_r2 = in_r2 + uVar6;
          in_r3 = in_r3 + ((int)uVar6 >> 0x1f) + (uint)bVar8;
        }
      }
    }
    puVar2[4] = local_b8;
    local_c0 = in_r2 + local_b8 * -1000;
    iStack_bc = (in_r3 - (local_b8 * 1000 >> 0x1f)) - (uint)(in_r2 < (uint)(local_b8 * 1000));
    puVar2[2] = local_c0;
    puVar2[3] = iStack_bc;
    *puVar2 = local_c8[0];
    local_c8[0] = QArrayData::shared_null;
    puVar2[5] = local_b4;
    puVar2[6] = local_b0;
    FUN_414d7bdc(local_a8);
    FUN_414d7bdc(local_c8);
  }
  return puVar2;
}
