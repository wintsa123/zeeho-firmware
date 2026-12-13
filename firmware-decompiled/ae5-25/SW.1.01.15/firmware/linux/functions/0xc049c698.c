// 功能：功能未能确认；可见对 getname_flags、filename_create 的调用。
// 名称：sys_mknodat
// 地址：0xc049c698
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_mknodat(undefined4 param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_30 [4];
  int iStack_2c;

  uVar1 = param_3 & 0xf000;
  if (uVar1 == 0x4000) {
    uVar6 = 0xffffffff;
  }
  else {
    if (uVar1 < 0x4001) {
      if ((uVar1 == 0x2000) || ((param_3 & 0xe000) == 0)) goto LAB_c049c6e0;
    }
    else if (((param_3 & 0xb000) == 0x8000) || (uVar1 == 0x6000)) {
LAB_c049c6e0:
      iVar5 = 2;
      uVar4 = 0;
      do {
        uVar2 = getname_flags(param_2,0);
        uVar6 = filename_create(param_1,uVar2,auStack_30,uVar4);
        if (0xfffff000 < uVar6) {
          return uVar6;
        }
        if (-1 < *(int *)(*(int *)(*(int *)(iStack_2c + 0x28) + 0x1c) + 0x34) << 0xf) {
          uVar1 = current_umask();
          param_3 = param_3 & ~uVar1;
          uVar1 = param_3 & 0xf000;
        }
        if (uVar1 == 0x6000) {
LAB_c049c740:
          uVar3 = param_4 >> 0xc & 0xfff00 | (param_4 >> 8) << 0x14 | param_4 & 0xff;
LAB_c049c744:
          uVar3 = vfs_mknod(*(undefined4 *)(iStack_2c + 0x28),uVar6,param_3,uVar3);
        }
        else {
          if (uVar1 < 0x6001) {
            if (uVar1 == 0x1000) goto LAB_c049c790;
            if (uVar1 == 0x2000) goto LAB_c049c740;
            if (uVar1 != 0) goto LAB_c049c770;
          }
          else if (uVar1 != 0x8000) {
            if (uVar1 != 0xc000) {
LAB_c049c770:
              done_path_create(auStack_30,uVar6);
              return 0;
            }
LAB_c049c790:
            uVar3 = 0;
            goto LAB_c049c744;
          }
          uVar3 = vfs_create(*(undefined4 *)(iStack_2c + 0x28),uVar6,param_3,1);
        }
        done_path_create(auStack_30,uVar6);
        if (uVar3 != 0xffffff8c) {
          return uVar3;
        }
        uVar4 = 0x20;
        if (iVar5 == 1) {
          return 0xffffff8c;
        }
        iVar5 = 1;
      } while( true );
    }
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
