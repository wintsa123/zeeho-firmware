// 功能：GPIO 字符设备 ioctl 分发：处理芯片信息查询、按索引查询线信息（回填 desc 状态）、创建 linehandle（linehandle_create）与创建 lineevent（gpiod_request、配置方向与中断标志、request_threaded_irq 挂 0xc05469cd 线程、anon_inode_getfile 返回 fd），均做用户态拷贝与失败回滚。
// 名称：gpio_ioctl
// 地址：0xc0547874
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint gpio_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  char *__src;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_78;
  int *piStack_74;
  uint auStack_70 [3];
  char acStack_64 [19];
  undefined1 uStack_51;
  char acStack_50 [7];
  undefined1 uStack_49;
  char acStack_48 [3];
  undefined1 uStack_45;
  uint uStack_44;
  uint auStack_40 [3];
  undefined1 uStack_31;
  uint uStack_30;
  undefined1 uStack_29;
  uint uStack_28;

  iVar7 = *(int *)(param_1 + 0x78);
  if (*(int *)(iVar7 + 0x184) == 0) {
    return 0xffffffed;
  }
  if (param_2 == -0x7fbb4bff) {
    __memzero(auStack_70,0x44);
    __src = *(char **)(iVar7 + 0x34);
    if (__src == (char *)0x0) {
      __src = *(char **)(iVar7 + 0x10);
    }
    strncpy((char *)auStack_70,__src,0x20);
    uStack_51 = 0;
    strncpy(acStack_50,*(char **)(iVar7 + 0x194),0x20);
    uStack_31 = 0;
    uStack_30 = (uint)*(ushort *)(iVar7 + 400);
    uVar4 = *(uint *)(((uint)&iStack_78 & 0xffffe000) + 8);
    if (param_3 < 0xffffffbc && param_3 + 0x44 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      return 0xfffffff2;
    }
    iVar7 = arm_copy_to_user(param_3,auStack_70,0x44);
joined_r0xc0547ac6:
    if (iVar7 == 0) {
      return 0;
    }
    return 0xfffffff2;
  }
  if (param_2 == -0x3fb74bfe) {
    uVar4 = *(uint *)(((uint)&iStack_78 & 0xffffe000) + 8);
    if (param_3 < 0xffffffb8 && param_3 + 0x48 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(auStack_70,param_3,0x48);
      puVar2 = (uint *)((0x48 - iVar1) + (int)auStack_70);
      if (iVar1 == 0) {
        if (*(ushort *)(iVar7 + 400) <= auStack_70[0]) {
          return 0xffffffea;
        }
        iVar7 = *(int *)(iVar7 + 0x188) + auStack_70[0] * 0x10;
        if (*(char **)(iVar7 + 0xc) == (char *)0x0) {
          auStack_70[2] = auStack_70[2] & 0xffffff00;
        }
        else {
          strncpy((char *)(auStack_70 + 2),*(char **)(iVar7 + 0xc),0x20);
          uStack_49 = 0;
        }
        if (*(char **)(iVar7 + 8) == (char *)0x0) {
          acStack_48[0] = '\0';
        }
        else {
          strncpy(acStack_48,*(char **)(iVar7 + 8),0x20);
          uStack_29 = 0;
        }
        auStack_70[1] = 0;
        if ((((*(int *)(iVar7 + 4) << 0x1f < 0) || (*(int *)(iVar7 + 4) << 0x14 < 0)) ||
            (*(int *)(iVar7 + 4) << 0x16 < 0)) ||
           ((*(int *)(iVar7 + 4) << 0x1d < 0 || (*(int *)(iVar7 + 4) << 0x1c < 0)))) {
          auStack_70[1] = 1;
        }
        if (*(int *)(iVar7 + 4) << 0x1e < 0) {
          auStack_70[1] = auStack_70[1] | 2;
        }
        if (*(int *)(iVar7 + 4) << 0x19 < 0) {
          auStack_70[1] = auStack_70[1] | 4;
        }
        if (*(int *)(iVar7 + 4) << 0x18 < 0) {
          auStack_70[1] = auStack_70[1] | 10;
        }
        if (*(int *)(iVar7 + 4) << 0x17 < 0) {
          auStack_70[1] = auStack_70[1] | 0x12;
        }
        uVar4 = *(uint *)(((uint)&iStack_78 & 0xffffe000) + 8);
        if (param_3 < 0xffffffb8 && param_3 + 0x48 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 != 0) {
          return 0xfffffff2;
        }
        iVar7 = arm_copy_to_user(param_3,auStack_70,0x48);
        goto joined_r0xc0547ac6;
      }
    }
    else {
      puVar2 = auStack_70;
      iVar1 = 0x48;
    }
    __memzero(puVar2,iVar1);
    return 0xfffffff2;
  }
  if (param_2 == -0x3e934bfd) {
    uVar4 = linehandle_create(iVar7,param_3);
    return uVar4;
  }
  if (param_2 != -0x3fcf4bfc) {
    return 0xffffffea;
  }
  uVar4 = *(uint *)(((uint)&iStack_78 & 0xffffe000) + 8);
  if (param_3 < 0xffffffd0 && param_3 + 0x30 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    puVar2 = auStack_70;
    iVar1 = 0x30;
LAB_c0547c76:
    __memzero(puVar2,iVar1);
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(auStack_70,param_3,0x30);
  puVar2 = (uint *)((int)auStack_70 + (0x30 - iVar1));
  if (iVar1 != 0) goto LAB_c0547c76;
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar3 == (int *)0x0) {
    return 0xfffffff4;
  }
  *piVar3 = iVar7;
  get_device(iVar7 + 8);
  uStack_45 = 0;
  if (acStack_64[0] == '\0') {
    iVar1 = piVar3[1];
  }
  else {
    iVar1 = kstrdup(acStack_64,0x24000c0);
    piVar3[1] = iVar1;
    if (iVar1 == 0) {
      uVar4 = 0xfffffff4;
      goto LAB_c0547956;
    }
  }
  if ((auStack_70[0] < *(ushort *)(iVar7 + 400)) &&
     ((auStack_70[2] & 0xfffffffc) == 0 && (auStack_70[1] & 0xfffffffa) == 0)) {
    iVar8 = *(int *)(iVar7 + 0x188) + auStack_70[0] * 0x10;
    uVar4 = gpiod_request(iVar8,iVar1);
    if (uVar4 == 0) {
      piVar3[2] = iVar8;
      piVar3[3] = auStack_70[2];
      if ((auStack_70[1] & 4) != 0) {
        disableIRQinterrupts();
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 0x40;
      }
      uVar4 = gpiod_direction_input(iVar8);
      if (uVar4 == 0) {
        iVar1 = gpiod_to_irq(iVar8);
        piVar3[4] = iVar1;
        if (iVar1 < 1) {
          uVar4 = 0xffffffed;
        }
        else {
          uVar4 = 0;
          if ((auStack_70[2] & 1) != 0) {
            uVar4 = ((*(uint *)(iVar8 + 4) & 0x7f) >> 6) + 1;
          }
          bVar9 = (auStack_70[2] & 2) != 0;
          uVar5 = extraout_r3;
          if (bVar9) {
            uVar5 = *(uint *)(iVar8 + 4);
          }
          piVar3[10] = 0xf;
          if (bVar9) {
            uVar5 = 2 - ((uVar5 & 0x7f) >> 6);
          }
          piVar3[0xb] = 0x10;
          if (bVar9) {
            uVar4 = uVar4 | uVar5;
          }
          piVar3[8] = 0;
          piVar3[0xc] = (int)(piVar3 + 0xe);
          piVar3[9] = 0;
          __init_waitqueue_head(piVar3 + 5,"&le->wait",&DAT_c0848138);
          __mutex_init(piVar3 + 0x4e,"&le->read_lock",&DAT_c0848138);
          iStack_78 = piVar3[1];
          piStack_74 = piVar3;
          uVar4 = request_threaded_irq(piVar3[4],0,0xc05469cd,uVar4 | 0x2080);
          if (uVar4 == 0) {
            uVar5 = get_unused_fd_flags(0x80000);
            uVar4 = uVar5;
            if (-1 < (int)uVar5) {
              uVar4 = anon_inode_getfile("gpio-event",&DAT_c06eac98,piVar3,0x80000);
              if (uVar4 < 0xfffff001) {
                uVar6 = *(uint *)(((uint)&iStack_78 & 0xffffe000) + 8);
                if (param_3 < 0xffffffd0 && param_3 + 0x30 <= uVar6) {
                  uVar6 = 0;
                }
                uStack_44 = uVar5;
                if ((uVar6 == 0) && (iVar7 = arm_copy_to_user(param_3,auStack_70,0x30), iVar7 == 0))
                {
                  fd_install(uVar5,uVar4);
                  return 0;
                }
                fput(uVar4);
                put_unused_fd(uVar5);
                return 0xfffffff2;
              }
              put_unused_fd(uVar5);
            }
            free_irq(piVar3[4],piVar3);
          }
        }
      }
      gpiod_free(piVar3[2]);
    }
    iVar1 = piVar3[1];
  }
  else {
    uVar4 = 0xffffffea;
  }
  kfree(iVar1);
LAB_c0547956:
  kfree(piVar3);
  put_device(iVar7 + 8);
  return uVar4;
}
