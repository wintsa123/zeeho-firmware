// 功能：open/openat 系统调用实现：getname 拷贝路径、分配 fd 标志、do_filp_open 打开、fsnotify 通知、fd_install 安装到描述符表，失败释放 fd 与名称
// 名称：do_sys_open
// 地址：0xc0491734
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_sys_open(undefined4 param_1,undefined4 param_2,uint param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  bool bVar6;
  uint uStack_34;
  ushort uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  bVar6 = (param_3 & 0x400040) != 0;
  if (bVar6) {
    param_4 = param_4 & 0xfff;
  }
  uStack_30 = 0;
  if (bVar6) {
    uStack_30 = param_4 | 0x8000;
  }
  uStack_34 = param_3 & 0x77ffc3;
  if ((int)(param_3 << 0xb) < 0) {
    uStack_34 = uStack_34 | 0x1000;
  }
  uStack_2c = (uint)(byte)(&DAT_c07556d4)[param_3 & 3];
  if ((uStack_34 & 0x400000) == 0) {
    if ((uStack_34 & 0x200000) != 0) {
      uStack_34 = uStack_34 & 0x20c000;
      uStack_28 = 0;
      uStack_2c = 0;
      goto LAB_c04917cc;
    }
  }
  else if (((uStack_34 & 0x40404040) != 0x404000) || (-1 < (int)(uStack_2c << 0x1e))) {
    return 0xffffffea;
  }
  if ((int)(uStack_34 << 0x16) < 0) {
    uStack_2c = uStack_2c | 2;
  }
  if ((uStack_34 & 0x400) != 0) {
    uStack_2c = uStack_2c | 8;
  }
  if ((uStack_34 & 0x200000) == 0) {
    uStack_28 = 0x100;
  }
  else {
    uStack_28 = 0;
  }
  if ((uStack_34 & 0x40) != 0) {
    if ((int)(uStack_34 << 0x18) < 0) {
      uStack_28 = uStack_28 | 0x600;
    }
    else {
      uStack_28 = uStack_28 | 0x200;
    }
  }
LAB_c04917cc:
  uStack_24 = 0;
  if ((uStack_34 & 0x4000) != 0) {
    uStack_24 = 2;
  }
  if (-1 < (int)(uStack_34 << 0x10)) {
    uStack_24 = uStack_24 | 1;
  }
  uVar1 = getname(param_2);
  if (uVar1 < 0xfffff001) {
    uVar2 = get_unused_fd_flags(param_3);
    uVar3 = uVar2;
    if (-1 < (int)uVar2) {
      uVar3 = do_filp_open(param_1,uVar1,&uStack_34);
      if (uVar3 < 0xfffff001) {
        puVar5 = *(ushort **)(*(int *)(uVar3 + 0xc) + 0x28);
        if ((*puVar5 & 0xf000) == 0x4000) {
          uVar4 = 0x40000020;
        }
        else {
          uVar4 = 0x20;
        }
        __fsnotify_parent(uVar3 + 8,*(int *)(uVar3 + 0xc),uVar4);
        fsnotify(puVar5,uVar4,uVar3 + 8,1,0,0);
        fd_install(uVar2,uVar3);
        uVar3 = uVar2;
      }
      else {
        put_unused_fd(uVar2);
      }
    }
    putname(uVar1);
    uVar1 = uVar3;
  }
  return uVar1;
}
