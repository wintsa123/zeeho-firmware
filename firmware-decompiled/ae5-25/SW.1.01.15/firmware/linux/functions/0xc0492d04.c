// 功能：sendfile 系统调用：取 in/out file 并校验读权限，rw_verify_area 截断写区间，记录/计算偏移，用 do_splice_direct 从源页缓存写到目标文件，触发写通知并更新统计
// 名称：do_sendfile
// 地址：0xc0492d04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_sendfile(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4,
                ushort *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_44;
  ushort *puStack_40;
  int iStack_3c;
  ushort *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar1 = __fdget(param_2);
  uVar8 = uVar1 & 0xfffffffc;
  if (uVar8 == 0) {
    return 0xfffffff7;
  }
  uStack_44 = *(uint *)(uVar8 + 0x20) & 1;
  if (uStack_44 == 0) {
LAB_c0492f1c:
    uVar7 = 0xfffffff7;
    goto joined_r0xc0492f22;
  }
  if (param_3 == (undefined4 *)0x0) {
    puStack_38 = *(ushort **)(uVar8 + 0x30);
    iStack_34 = *(int *)(uVar8 + 0x34);
  }
  else {
    puStack_38 = (ushort *)*param_3;
    iStack_34 = param_3[1];
    if (-1 < (int)(*(uint *)(uVar8 + 0x20) << 0x1c)) {
      uVar7 = 0xffffffe3;
      goto joined_r0xc0492f22;
    }
  }
  uVar7 = rw_verify_area(0,uVar8,&puStack_38,param_4);
  if ((int)uVar7 < 0) goto joined_r0xc0492f22;
  uVar2 = __fdget(param_1);
  uVar9 = uVar2 & 0xfffffffc;
  if (uVar9 == 0) goto LAB_c0492f1c;
  if (*(int *)(uVar9 + 0x20) << 0x1e < 0) {
    uStack_30 = *(undefined4 *)(uVar9 + 0x30);
    uStack_2c = *(undefined4 *)(uVar9 + 0x34);
    if (0x7fffefff < param_4) {
      param_4 = 0x7ffff000;
    }
    uVar7 = rw_verify_area(1,uVar9,&uStack_30,param_4);
    puVar3 = *(ushort **)(uVar9 + 0x10);
    if (-1 < (int)uVar7) {
      if (param_5 == (ushort *)0x0 && param_6 == 0) {
        iVar5 = *(int *)(*(int *)(uVar8 + 0x10) + 0x1c);
        param_5 = *(ushort **)(iVar5 + 0x18);
        param_6 = *(int *)(iVar5 + 0x1c);
        puVar6 = *(ushort **)(*(int *)(puVar3 + 0xe) + 0x18);
        iVar5 = *(int *)(*(int *)(puVar3 + 0xe) + 0x1c);
        if ((int)((iVar5 - param_6) - (uint)(puVar6 < param_5)) < 0 !=
            (SBORROW4(iVar5,param_6) != SBORROW4(iVar5 - param_6,(uint)(puVar6 < param_5)))) {
          param_5 = puVar6;
          param_6 = iVar5;
        }
      }
      puStack_40 = puStack_38;
      iStack_3c = iStack_34;
      iVar5 = iStack_34 + (uint)CARRY4((uint)puStack_38,param_4);
      bVar11 = param_5 < (ushort *)((int)puStack_38 + param_4);
      if ((int)((param_6 - iVar5) - (uint)bVar11) < 0 ==
          (SBORROW4(param_6,iVar5) != SBORROW4(param_6 - iVar5,(uint)bVar11))) {
LAB_c0492dee:
        if ((*puVar3 & 0xf000) == 0x8000) {
          __sb_start_write(*(undefined4 *)(puVar3 + 0xe),1);
        }
        uStack_4c = 0;
        uStack_50 = param_4;
        uVar7 = do_splice_direct(uVar8,&puStack_38,uVar9,&uStack_30);
        if ((**(ushort **)(uVar9 + 0x10) & 0xf000) == 0x8000) {
          __sb_end_write(*(undefined4 *)(*(ushort **)(uVar9 + 0x10) + 0xe),1);
        }
        if (0 < (int)uVar7) {
          iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
          uVar4 = *(uint *)(iVar5 + 0x3b8);
          *(uint *)(iVar5 + 0x3b8) = uVar4 + uVar7;
          *(uint *)(iVar5 + 0x3bc) =
               ((int)uVar7 >> 0x1f) + *(int *)(iVar5 + 0x3bc) + (uint)CARRY4(uVar4,uVar7);
          iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
          uVar4 = *(uint *)(iVar5 + 0x3c0);
          *(uint *)(iVar5 + 0x3c0) = uVar4 + uVar7;
          *(uint *)(iVar5 + 0x3c4) =
               ((int)uVar7 >> 0x1f) + *(int *)(iVar5 + 0x3c4) + (uint)CARRY4(uVar4,uVar7);
          puStack_40 = *(ushort **)(*(int *)(uVar8 + 0xc) + 0x28);
          if ((*puStack_40 & 0xf000) == 0x4000) {
            uStack_44 = 0x40000001;
          }
          uVar4 = (uint)*(ushort **)(uVar8 + 0x20) & 0x4000000;
          puVar3 = *(ushort **)(uVar8 + 0x20);
          if (uVar4 == 0) {
            __fsnotify_parent(uVar8 + 8,*(int *)(uVar8 + 0xc),uStack_44);
            uStack_50 = uVar4;
            uStack_4c = uVar4;
            fsnotify(puStack_40,uStack_44,uVar8 + 8,1);
            puVar3 = puStack_40;
          }
          puStack_40 = puVar3;
          uVar10 = 0x40000002;
          puVar3 = *(ushort **)(*(int *)(uVar9 + 0xc) + 0x28);
          if ((*puVar3 & 0xf000) != 0x4000) {
            uVar10 = 2;
          }
          uVar4 = *(uint *)(uVar9 + 0x20) & 0x4000000;
          if (uVar4 == 0) {
            uStack_44 = uVar9 + 8;
            puStack_40 = puVar3;
            __fsnotify_parent(uStack_44,*(int *)(uVar9 + 0xc),uVar10);
            uStack_50 = uVar4;
            uStack_4c = uVar4;
            fsnotify(puStack_40,uVar10,uStack_44,1);
          }
          *(undefined4 *)(uVar9 + 0x30) = uStack_30;
          *(undefined4 *)(uVar9 + 0x34) = uStack_2c;
          if (param_3 == (undefined4 *)0x0) {
            *(ushort **)(uVar8 + 0x30) = puStack_38;
            *(int *)(uVar8 + 0x34) = iStack_34;
          }
          else {
            *param_3 = puStack_38;
            param_3[1] = iStack_34;
          }
        }
        iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
        uVar4 = *(uint *)(iVar5 + 0x3c8);
        *(uint *)(iVar5 + 0x3c8) = uVar4 + 1;
        *(uint *)(iVar5 + 0x3cc) = *(int *)(iVar5 + 0x3cc) + (uint)(0xfffffffe < uVar4);
        iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
        uVar4 = *(uint *)(iVar5 + 0x3d0);
        *(uint *)(iVar5 + 0x3d0) = uVar4 + 1;
        *(uint *)(iVar5 + 0x3d4) = *(int *)(iVar5 + 0x3d4) + (uint)(0xfffffffe < uVar4);
        if ((int)((param_6 - iStack_34) - (uint)(param_5 < puStack_38)) < 0 ==
            (SBORROW4(param_6,iStack_34) !=
            SBORROW4(param_6 - iStack_34,(uint)(param_5 < puStack_38)))) goto LAB_c0492f0a;
      }
      else if ((int)((iStack_34 - param_6) - (uint)(puStack_38 < param_5)) < 0 !=
               (SBORROW4(iStack_34,param_6) !=
               SBORROW4(iStack_34 - param_6,(uint)(puStack_38 < param_5)))) {
        param_4 = (int)param_5 - (int)puStack_38;
        goto LAB_c0492dee;
      }
      uVar7 = 0xffffffb5;
    }
  }
  else {
    uVar7 = 0xfffffff7;
  }
LAB_c0492f0a:
  if ((uVar2 & 1) != 0) {
    fput(uVar9);
  }
joined_r0xc0492f22:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar8);
    return uVar7;
  }
  return uVar7;
}
