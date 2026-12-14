// 功能：清理残留 work 目录：对浅层目录尝试 vfs_rmdir，失败则打开目录枚举条目、检查 whiteout 并递归清理子项后再删除目录，过程中释放并重新获取目录写锁。
// 名称：ovl_workdir_cleanup
// 地址：0xc04ec090
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_workdir_cleanup(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int ******ppppppiVar4;
  uint uVar5;
  undefined4 uStack_70;
  uint *puStack_6c;
  int ******ppppppiStack_68;
  int ******ppppppiStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int ******ppppppiStack_44;
  int iStack_38;
  int iStack_34;
  uint uStack_30;

  if (((*param_3 & 0x600000) != 0x200000) || (1 < param_4)) goto LAB_c04ec0ac;
  iVar1 = vfs_rmdir(param_1,param_3);
  if (iVar1 == 0) {
    return;
  }
  uStack_70 = param_2;
  puStack_6c = param_3;
  up_write();
  uVar5 = puStack_6c[10];
  ppppppiStack_68 = (int ******)&ppppppiStack_68;
  ppppppiStack_64 = (int ******)&ppppppiStack_68;
  mmioset(auStack_5c,0,0x34);
  uStack_60 = 0xc04ebaa5;
  ppppppiStack_44 = (int ******)&ppppppiStack_68;
  uVar2 = ovl_path_open(&uStack_70,0x4000);
  if (uVar2 < 0xfffff001) {
    iStack_38 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    do {
      iStack_34 = 0;
      uStack_30 = 0;
      uVar3 = iterate_dir(uVar2,&uStack_60);
      if (((int)uVar3 < 0) || (uVar3 = uStack_30, uStack_30 != 0)) goto LAB_c04ec140;
    } while (iStack_34 != 0);
    if ((iStack_38 != 0) && (iStack_50 != 0)) {
      uVar3 = ovl_check_whiteouts(puStack_6c,&uStack_60);
LAB_c04ec140:
      fput(uVar2);
      uVar2 = uVar3;
      goto LAB_c04ec146;
    }
    fput(uVar2);
LAB_c04ec15c:
    iVar1 = uVar5 + 100;
    down_write(iVar1);
    if (&ppppppiStack_68 != (int *******)ppppppiStack_68) {
      ppppppiVar4 = ppppppiStack_68;
      do {
        if (((*(char *)((int)ppppppiVar4 + 0x19) != '.') ||
            ((ppppppiVar4[-4] != (int *****)0x1 &&
             ((ppppppiVar4[-4] != (int *****)0x2 || (*(char *)((int)ppppppiVar4 + 0x1a) != '.'))))))
           && (uVar2 = lookup_one_len((int)ppppppiVar4 + 0x19,puStack_6c), uVar2 < 0xfffff001)) {
          if (*(int *)(uVar2 + 0x28) != 0) {
            ovl_workdir_cleanup(uVar5,uStack_70,uVar2,param_4 + 1);
          }
          dput(uVar2);
        }
        ppppppiVar4 = (int ******)*ppppppiVar4;
      } while (&ppppppiStack_68 != (int *******)ppppppiVar4);
    }
    up_write(iVar1);
  }
  else {
LAB_c04ec146:
    if (uVar2 == 0) goto LAB_c04ec15c;
  }
  ovl_cache_free(&ppppppiStack_68);
  down_write(param_1 + 100);
LAB_c04ec0ac:
  ovl_cleanup(param_1,param_3);
  return;
}
