// 功能：处理单个路径组件：末段为“.”/“..”时走对应分支（follow_dotdot[_rcu]），否则 lookup_fast/lookup_slow 取 dentry、follow_managed 过挂载；结果若为符号链接则 pick_link 或交给 trailing_symlink。
// 名称：walk_component
// 地址：0xc04993c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * walk_component(int *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  uint *puStack_24;

  if (param_1[0xc] != 0) {
    if (param_1[0xc] == 3) {
      if (param_1[6] == 0) {
        set_root();
      }
      if (param_1[9] << 0x19 < 0) {
        puVar1 = (uint *)follow_dotdot_rcu();
      }
      else {
        puVar1 = (uint *)follow_dotdot(param_1);
      }
    }
    else {
      puVar1 = (uint *)0x0;
    }
    if (-1 < (int)(param_2 << 0x1e)) {
      return puVar1;
    }
    iVar2 = param_1[0xd];
    iVar5 = param_1[0xf];
    param_1[0xd] = iVar2 + -1;
    iVar2 = (iVar2 + -1) * 0x18;
    iVar4 = iVar5 + iVar2;
    if (*(code **)(iVar4 + 8) != (code *)0x0) {
      (**(code **)(iVar4 + 8))(*(undefined4 *)(iVar4 + 0xc));
    }
    if (param_1[9] << 0x19 < 0) {
      return puVar1;
    }
    dput(*(undefined4 *)(iVar4 + 4));
    mntput(*(undefined4 *)(iVar5 + iVar2));
    return puVar1;
  }
  puVar1 = (uint *)lookup_fast(param_1,&iStack_28,&uStack_30,&uStack_2c);
  if ((int)puVar1 < 1) {
    if (puVar1 != (uint *)0x0) {
      return puVar1;
    }
    puStack_24 = (uint *)lookup_slow(param_1 + 2,param_1[1],param_1[9]);
    if ((uint *)0xfffff000 < puStack_24) {
      return puStack_24;
    }
    iStack_28 = *param_1;
    puVar1 = (uint *)follow_managed(&iStack_28,param_1);
    if ((int)puVar1 < 0) {
      return puVar1;
    }
    if ((*puStack_24 & 0x700000) == 0) {
      if ((-1 < param_1[9] << 0x19) && (dput(param_1[1]), *param_1 != iStack_28)) {
        mntput();
      }
      *param_1 = iStack_28;
      param_1[1] = (int)puStack_24;
      return (uint *)0xfffffffe;
    }
    uStack_30 = puStack_24[10];
    uStack_2c = 0;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    iVar2 = param_1[0xd];
    iVar5 = param_1[0xf];
    param_1[0xd] = iVar2 + -1;
    iVar2 = (iVar2 + -1) * 0x18;
    iVar4 = iVar5 + iVar2;
    if (*(code **)(iVar4 + 8) != (code *)0x0) {
      (**(code **)(iVar4 + 8))(*(undefined4 *)(iVar4 + 0xc));
    }
    if (-1 < param_1[9] << 0x19) {
      dput(*(undefined4 *)(iVar4 + 4));
      mntput(*(undefined4 *)(iVar5 + iVar2));
      goto LAB_c049944a;
    }
    uVar3 = ~param_2 & 1;
    if ((*puStack_24 & 0x700000) != 0x600000) {
      uVar3 = 1;
    }
    if (uVar3 != 0) goto LAB_c049942a;
LAB_c0499510:
    if (puStack_24[1] != uStack_2c) {
      return (uint *)&DAT_fffffff6;
    }
LAB_c0499516:
    puVar1 = (uint *)pick_link(param_1,&iStack_28,uStack_30);
    if (puVar1 != (uint *)0x0) {
      return puVar1;
    }
  }
  else {
LAB_c049944a:
    uVar3 = ~param_2 & 1;
    if ((*puStack_24 & 0x700000) != 0x600000) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      if (param_1[9] << 0x19 < 0) goto LAB_c0499510;
      goto LAB_c0499516;
    }
  }
  if ((-1 < param_1[9] << 0x19) && (dput(param_1[1]), *param_1 != iStack_28)) {
    mntput();
  }
LAB_c049942a:
  *param_1 = iStack_28;
  param_1[1] = (int)puStack_24;
  param_1[8] = uStack_30;
  param_1[10] = uStack_2c;
  return (uint *)0x0;
}
