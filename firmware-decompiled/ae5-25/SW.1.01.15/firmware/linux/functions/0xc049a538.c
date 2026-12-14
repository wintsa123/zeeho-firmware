// 功能：把路径解析到挂载点：与 path_lookupat 类似逐段步行，但通过 LOOKUP_MOUNTPOINT 语义在到达挂载点时停止，处理“..”、挂载下穿与 trailing symlink，输出 mountpoint path。
// 名称：path_mountpoint
// 地址：0xc049a538
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * path_mountpoint(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
                      )

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  puVar1 = (uint *)path_init();
  if ((uint *)0xfffff000 < puVar1) {
    return puVar1;
  }
  do {
    puVar2 = (uint *)link_path_walk(puVar1,param_1);
    puVar1 = puVar2;
    if (puVar2 != (uint *)0x0) {
LAB_c049a5de:
      terminate_walk(param_1);
      return puVar1;
    }
    uVar5 = param_1[9];
    uVar7 = param_1[1];
    if ((int)(uVar5 << 0x19) < 0) {
      iVar4 = unlazy_walk(param_1,0,0,uVar5,param_4);
      if (iVar4 == 0) {
        iVar4 = param_1[0xc];
        uVar5 = param_1[9] & 0xffffffef;
        param_1[9] = uVar5;
        goto joined_r0xc049a604;
      }
LAB_c049a69a:
      puVar1 = (uint *)&DAT_fffffff6;
      goto LAB_c049a5de;
    }
    iVar4 = param_1[0xc];
    uVar5 = uVar5 & 0xffffffef;
    param_1[9] = uVar5;
joined_r0xc049a604:
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        if (param_1[6] == 0) {
          set_root(param_1);
          uVar5 = param_1[9];
        }
        if ((int)(uVar5 << 0x19) < 0) {
          puVar1 = (uint *)follow_dotdot_rcu();
        }
        else {
          puVar1 = (uint *)follow_dotdot(param_1);
        }
        if (puVar1 != (uint *)0x0) goto LAB_c049a642;
      }
      puVar3 = (uint *)param_1[1];
      if (puVar3 != (uint *)0x0) {
        lockref_get(puVar3 + 0x15);
      }
LAB_c049a580:
      if ((*puVar3 & 0x700000) == 0) {
        puVar1 = (uint *)0xfffffffe;
        dput(puVar3);
      }
      else {
        if (param_1[0xd] != 0) {
          iVar4 = param_1[0xd] + -1;
          iVar6 = param_1[0xf];
          iVar8 = iVar4 * 0x18;
          param_1[0xd] = iVar4;
          iVar4 = iVar6 + iVar8;
          if (*(code **)(iVar4 + 8) != (code *)0x0) {
            (**(code **)(iVar4 + 8))(*(undefined4 *)(iVar4 + 0xc));
          }
          if (-1 < (int)(param_1[9] << 0x19)) {
            dput(*(undefined4 *)(iVar4 + 4));
            mntput(*(undefined4 *)(iVar6 + iVar8));
          }
        }
        param_3[1] = puVar3;
        uVar7 = *param_1;
        *param_3 = uVar7;
        uVar5 = ~param_1[9] & 1;
        if ((*puVar3 & 0x700000) != 0x600000) {
          uVar5 = 1;
        }
        if (uVar5 == 0) {
          if (((int)(param_1[9] << 0x19) < 0) && (puVar3[1] != 0)) goto LAB_c049a69a;
          puVar1 = (uint *)pick_link(param_1,param_3,puVar3[10],0);
          if (puVar1 != (uint *)0x0) goto LAB_c049a642;
          uVar7 = *param_3;
        }
        mntget(uVar7);
        follow_mount(param_3);
        puVar1 = puVar2;
      }
      goto LAB_c049a5de;
    }
    puVar3 = (uint *)d_lookup(uVar7,param_1 + 2);
    if (puVar3 != (uint *)0x0) goto LAB_c049a580;
    puVar1 = (uint *)lookup_slow(param_1 + 2,uVar7,param_1[9] | 0x80);
    puVar3 = puVar1;
    if (puVar1 < (uint *)0xfffff001) goto LAB_c049a580;
LAB_c049a642:
    if (((int)puVar1 < 1) ||
       (puVar1 = (uint *)trailing_symlink(param_1), (uint *)0xfffff000 < puVar1)) goto LAB_c049a5de;
  } while( true );
}
