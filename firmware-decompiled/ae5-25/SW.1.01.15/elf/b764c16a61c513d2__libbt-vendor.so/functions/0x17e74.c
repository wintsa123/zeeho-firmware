// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、poll、__errno_location、read、FUN_00017454，使用字符串 "host stack: userial error "，并访问全局量 DAT_0003b418，根据条件分支处理。
// 名称：FUN_00017e74
// 地址：0x17e74
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00017e74(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_8b0;
  pollfd local_8a4;
  int local_89c;
  undefined2 local_898;
  ushort local_896;
  undefined4 local_894;
  char local_890 [96];
  undefined4 local_830;
  undefined1 auStack_82c [2056];

  local_830 = 0;
  local_89c = DAT_0003b418;
  local_8a4.fd = DAT_0003b428;
  local_8a4.events = 0x2019;
  local_898 = 0x2019;
  memset(auStack_82c,0,0x804);
joined_r0x00017eb0:
  do {
    if (DAT_0003b580 == '\0') {
      DAT_0003b578 = 0xffffffff;
      return 0;
    }
    do {
      iVar1 = poll(&local_8a4,2,500);
      if ((iVar1 != -1) || (piVar2 = __errno_location(), *piVar2 != 4)) {
        if ((local_8a4.revents != 0) && (DAT_0003b580 == '\0')) {
          return 0;
        }
        goto LAB_00017ef8;
      }
    } while (DAT_0003b580 != '\0');
    if (local_8a4.revents != 0) {
      return 0;
    }
LAB_00017ef8:
    uVar7 = (uint)local_896;
    if (-1 < (int)(uVar7 << 0x1f)) goto LAB_00017efe;
    do {
      uVar7 = read(DAT_0003b418,&local_830,0x808);
      if (uVar7 != 0xffffffff) {
        if (0 < (int)uVar7) {
          uVar8 = rtkbt_transtype & 0x10;
          if ((rtkbt_transtype & 0x10) == 0) {
            uVar5 = uVar7;
            goto LAB_00017fd2;
          }
          (**(code **)(DAT_0003c5d0 + 0x18))(&local_830,uVar7 & 0xffff);
          if ((local_896 & 0x18) != 0) goto LAB_00017f6c;
        }
        break;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  } while( true );
  while( true ) {
    iVar1 = FUN_00017454((int)&local_830 + uVar8);
    uVar8 = uVar8 + iVar1;
    uVar5 = uVar7 - uVar8;
    if (uVar7 <= uVar8) break;
LAB_00017fd2:
    if (uVar5 == 0) goto LAB_0001808a;
  }
  goto LAB_00017fe8;
  while (uVar8 < uVar7) {
LAB_0001808a:
    if (uVar7 <= uVar8) break;
  }
LAB_00017fe8:
  local_8b0 = 0;
  uVar8 = uVar7;
  while (DAT_0003b580 != '\0') {
    while (sVar3 = write(DAT_0003b420,(void *)((int)&local_830 + local_8b0),uVar8), sVar3 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) goto LAB_0001802e;
    }
    if (sVar3 == 0) break;
    uVar8 = uVar8 - sVar3;
    local_8b0 = local_8b0 + sVar3 & 0xffff;
    if (uVar8 == 0) break;
  }
LAB_0001802e:
  iVar1 = RtbAllocate(uVar7,0);
  iVar4 = RtbAllocate(1,0);
  memcpy(*(void **)(iVar1 + 0xc),&local_830,uVar7);
  puVar6 = *(undefined1 **)(iVar4 + 0xc);
  *(uint *)(iVar1 + 0x18) = uVar7;
  *puVar6 = 1;
  *(undefined4 *)(iVar4 + 0x18) = 1;
  RtbQueueTail(DAT_0003b584,iVar1);
  RtbQueueTail(DAT_0003b58c,iVar4);
  eventfd_write(DAT_0003b434,1);
  uVar7 = (uint)local_896;
LAB_00017efe:
  if ((uVar7 & 0x18) != 0) {
LAB_00017f6c:
    DAT_0003b590 = 0;
    close(DAT_0003b418);
    local_894 = 0x11d5704;
    builtin_strncpy(local_890,"host stack: userial error \n",0x1c);
    userial_recv_rawdata_hook(&local_894,0x20);
    local_894 = 0xfa011004;
    userial_recv_rawdata_hook(&local_894,4);
    return 0;
  }
  goto joined_r0x00017eb0;
}
