// 功能：功能未能确认；可见对 prepare_creds、override_creds 的调用。
// 名称：sys_faccessat
// 地址：0xc0491090
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_faccessat(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  undefined4 auStack_48 [3];
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  if ((param_3 & 0xfffffff8) == 0) {
    piVar1 = (int *)prepare_creds();
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      piVar1[7] = piVar1[1];
      piVar1[8] = piVar1[2];
      if (-1 < *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x308) + 0x24) <<
               0x1d) {
        if (piVar1[1] == 0) {
          piVar1[0xe] = piVar1[0xc];
          piVar1[0xf] = piVar1[0xd];
        }
        else {
          piVar1[0xe] = 0;
          piVar1[0xf] = 0;
        }
      }
      piVar1[0x1c] = 1;
      uStack_34 = override_creds(piVar1);
      uVar4 = 1;
      iStack_38 = 2;
      uStack_3c = param_3 & 1;
      while( true ) {
        auStack_48[0] = 0;
        iVar2 = user_path_at_empty(param_1,param_2,uVar4,&uStack_30);
        if (iVar2 != 0) break;
        puVar6 = *(ushort **)(iStack_2c + 0x28);
        if (((uStack_3c != 0) && ((*puVar6 & 0xf000) == 0x8000)) &&
           (iVar2 = path_noexec(&uStack_30), iVar2 != 0)) {
          iVar2 = -0xd;
          path_put(&uStack_30);
          break;
        }
        iVar2 = inode_permission(puVar6,param_3 | 0x10);
        if (iVar2 == 0) {
          if ((((int)(param_3 << 0x1e) < 0) &&
              (uVar3 = *puVar6 & 0xf000,
              uVar3 != 0xc000 && (uVar3 != 0x1000 && (*puVar6 & 0xb000) != 0x2000))) &&
             (iVar5 = __mnt_is_readonly(uStack_30), iVar5 != 0)) {
            iVar2 = -0x1e;
            path_put(&uStack_30);
          }
          else {
            path_put(&uStack_30);
          }
          break;
        }
        path_put(&uStack_30);
        uVar4 = 0x21;
        if ((iVar2 != -0x74) || (bVar7 = iStack_38 == 1, iStack_38 = 1, bVar7)) break;
      }
      revert_creds(uStack_34);
      HintPreloadData(piVar1);
      do {
        ExclusiveAccess(piVar1);
        iVar5 = *piVar1;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar7);
      *piVar1 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        __put_cred(piVar1);
        return iVar2;
      }
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
