// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028aa0、FUN_0001f900、FUN_0002a3a4、FUN_00031dec、FUN_0002f9f0，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 LAB_0002a862，根据条件分支处理。
// 名称：FUN_0002a790
// 地址：0x2a790
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002a790(int param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_7c;
  int local_78;
  int local_74;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68 [4];
  undefined1 auStack_58 [60];

  local_7c = 0;
  iVar2 = FUN_00028aa0(param_2,&local_7c);
  if (iVar2 == 0) {
    FUN_0001f900(*(undefined4 *)(param_1 + 4));
    return 2;
  }
  if (local_7c == 0) {
    FUN_0001f900(*(undefined4 *)(param_1 + 4));
    return 1;
  }
  local_78 = 0;
  iVar2 = FUN_0002a3a4(*(undefined4 *)(param_1 + 8),local_7c,0,0,&local_78);
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(iVar2 != 0);
  }
  local_74 = 0;
  while (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0xc) != 0) &&
       ((local_78 != 0 || ((int)((uint)*(byte *)(iVar2 + 0x20) << 0x1f) < 0)))) {
      FUN_00031dec(iVar2);
      iVar3 = FUN_0002f9f0(&local_74,iVar2);
      if (iVar3 == 0) {
        iVar3 = 2;
        FUN_0002a204(iVar2);
        goto LAB_0002a862;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
    local_78 = 0;
  }
  iVar2 = FUN_0002fb48(&local_74);
LAB_0002a80c:
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 4);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar4 != local_74) {
      pcVar5 = *(code **)(iVar3 + 0xc);
      iVar2 = iVar4;
      if (pcVar5 == (code *)0x0) goto LAB_0002a80c;
      uVar6 = *(undefined4 *)(iVar3 + 0x10);
      FUN_0001f900(*(undefined4 *)(param_1 + 4));
      iVar3 = (*pcVar5)(*(undefined4 *)(param_1 + 4),param_2,uVar6);
      FUN_0001f8e8(*(undefined4 *)(param_1 + 4));
      if (iVar3 != 1) goto LAB_0002a862;
      goto LAB_0002a80c;
    }
    pcVar5 = *(code **)(iVar3 + 0xc);
    if (pcVar5 != (code *)0x0) {
      uVar6 = *(undefined4 *)(iVar3 + 0x10);
      FUN_0001f900(*(undefined4 *)(param_1 + 4));
      iVar3 = (*pcVar5)(*(undefined4 *)(param_1 + 4),param_2,uVar6);
      FUN_0001f8e8(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 1) goto LAB_0002a894;
      goto LAB_0002a862;
    }
  }
LAB_0002a894:
  iVar2 = local_7c;
  iVar3 = FUN_000294ec(param_2,"org.freedesktop.DBus.Introspectable","Introspect");
  if (iVar3 == 0) {
    iVar3 = 1;
    FUN_0001f900(*(undefined4 *)(param_1 + 4));
    goto LAB_0002a880;
  }
  iVar3 = FUN_0003096c(local_68);
  if (iVar3 == 0) {
    iVar3 = 2;
    FUN_0001f900(*(undefined4 *)(param_1 + 4));
    goto LAB_0002a880;
  }
  local_70 = (int *)0x0;
  iVar2 = FUN_0002a500(param_1,iVar2,&local_70);
  if (((iVar2 == 0) ||
      (iVar2 = FUN_00030b60(local_68,
                            "<!DOCTYPE node PUBLIC \"-//freedesktop//DTD D-BUS Object Introspection 1.0//EN\"\n\"http://www.freedesktop.org/standards/dbus/1.0/introspect.dtd\">\n"
                           ), iVar2 == 0)) ||
     (iVar2 = FUN_00030b60(local_68,"<node>\n"), iVar2 == 0)) goto LAB_0002a8c6;
  if (*local_70 == 0) goto LAB_0002a95a;
  iVar2 = 4;
  goto LAB_0002a938;
LAB_0002a862:
  FUN_0001f900(*(undefined4 *)(param_1 + 4));
  goto LAB_0002a880;
  while (piVar1 = (int *)((int)local_70 + iVar2), iVar2 = iVar2 + 4, *piVar1 != 0) {
LAB_0002a938:
    iVar3 = FUN_00030c6c(local_68,"  <node name=\"%s\"/>\n");
    if (iVar3 == 0) goto LAB_0002a8c6;
  }
LAB_0002a95a:
  iVar2 = FUN_00030b60(local_68,"</node>\n");
  if ((iVar2 == 0) || (iVar2 = FUN_000291b8(param_2), iVar2 == 0)) {
LAB_0002a8c6:
    iVar3 = 2;
    FUN_0001f900(*(undefined4 *)(param_1 + 4));
    FUN_000309b0(local_68);
    FUN_000305c4(local_70);
  }
  else {
    FUN_000279b8(iVar2,auStack_58);
    local_6c = local_68[0];
    iVar3 = FUN_00027a5c(auStack_58,0x73,&local_6c);
    if (iVar3 == 0) {
      iVar3 = 2;
      FUN_0001f900(*(undefined4 *)(param_1 + 4));
      FUN_000309b0(local_68);
      FUN_000305c4(local_70);
    }
    else {
      iVar3 = FUN_00021cc8(*(undefined4 *)(param_1 + 4),iVar2,0);
      if (iVar3 == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 0;
      }
      FUN_000309b0(local_68);
      FUN_000305c4(local_70);
    }
    FUN_00026440(iVar2);
  }
LAB_0002a880:
  while (local_74 != 0) {
    iVar2 = FUN_0002fb48(&local_74);
    FUN_0002a204(*(undefined4 *)(iVar2 + 8));
    FUN_0002fae8(&local_74,iVar2);
  }
  FUN_000305c4(local_7c);
  return iVar3;
}
