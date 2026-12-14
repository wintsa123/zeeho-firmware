// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_message_get_path_decomposed、FUN_42019184、FUN_42025878、FUN_4202e95c、FUN_4202c560，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 LAB_42025d36，根据条件分支处理。
// 名称：FUN_42025c64
// 地址：0x42025c64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42025c64(int param_1,undefined4 param_2,uint *param_3)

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
  iVar2 = dbus_message_get_path_decomposed(param_2,&local_7c);
  if (iVar2 == 0) {
    FUN_42019184(*(undefined4 *)(param_1 + 4));
    return 2;
  }
  if (local_7c == 0) {
    FUN_42019184(*(undefined4 *)(param_1 + 4));
    return 1;
  }
  local_78 = 0;
  iVar2 = FUN_42025878(*(undefined4 *)(param_1 + 8),local_7c,0,0,&local_78);
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(iVar2 != 0);
  }
  local_74 = 0;
  while (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0xc) != 0) &&
       ((local_78 != 0 || ((int)((uint)*(byte *)(iVar2 + 0x20) << 0x1f) < 0)))) {
      FUN_4202e95c(iVar2);
      iVar3 = FUN_4202c560(&local_74,iVar2);
      if (iVar3 == 0) {
        iVar3 = 2;
        FUN_420256d8(iVar2);
        goto LAB_42025d36;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
    local_78 = 0;
  }
  iVar2 = FUN_4202c6b8(&local_74);
LAB_42025ce0:
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 4);
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar4 != local_74) {
      pcVar5 = *(code **)(iVar3 + 0xc);
      iVar2 = iVar4;
      if (pcVar5 == (code *)0x0) goto LAB_42025ce0;
      uVar6 = *(undefined4 *)(iVar3 + 0x10);
      FUN_42019184(*(undefined4 *)(param_1 + 4));
      iVar3 = (*pcVar5)(*(undefined4 *)(param_1 + 4),param_2,uVar6);
      FUN_4201916c(*(undefined4 *)(param_1 + 4));
      if (iVar3 != 1) goto LAB_42025d36;
      goto LAB_42025ce0;
    }
    pcVar5 = *(code **)(iVar3 + 0xc);
    if (pcVar5 != (code *)0x0) {
      uVar6 = *(undefined4 *)(iVar3 + 0x10);
      FUN_42019184(*(undefined4 *)(param_1 + 4));
      iVar3 = (*pcVar5)(*(undefined4 *)(param_1 + 4),param_2,uVar6);
      FUN_4201916c(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 1) goto LAB_42025d68;
      goto LAB_42025d36;
    }
  }
LAB_42025d68:
  iVar2 = local_7c;
  iVar3 = dbus_message_is_method_call(param_2,"org.freedesktop.DBus.Introspectable","Introspect");
  if (iVar3 == 0) {
    iVar3 = 1;
    FUN_42019184(*(undefined4 *)(param_1 + 4));
    goto LAB_42025d54;
  }
  iVar3 = FUN_4202d4dc(local_68);
  if (iVar3 == 0) {
    iVar3 = 2;
    FUN_42019184(*(undefined4 *)(param_1 + 4));
    goto LAB_42025d54;
  }
  local_70 = (int *)0x0;
  iVar2 = FUN_420259d4(param_1,iVar2,&local_70);
  if (((iVar2 == 0) ||
      (iVar2 = FUN_4202d6d0(local_68,
                            "<!DOCTYPE node PUBLIC \"-//freedesktop//DTD D-BUS Object Introspection 1.0//EN\"\n\"http://www.freedesktop.org/standards/dbus/1.0/introspect.dtd\">\n"
                           ), iVar2 == 0)) ||
     (iVar2 = FUN_4202d6d0(local_68,"<node>\n"), iVar2 == 0)) goto LAB_42025d9a;
  if (*local_70 == 0) goto LAB_42025e2e;
  iVar2 = 4;
  goto LAB_42025e0c;
LAB_42025d36:
  FUN_42019184(*(undefined4 *)(param_1 + 4));
  goto LAB_42025d54;
  while (piVar1 = (int *)((int)local_70 + iVar2), iVar2 = iVar2 + 4, *piVar1 != 0) {
LAB_42025e0c:
    iVar3 = FUN_4202d7dc(local_68,"  <node name=\"%s\"/>\n");
    if (iVar3 == 0) goto LAB_42025d9a;
  }
LAB_42025e2e:
  iVar2 = FUN_4202d6d0(local_68,"</node>\n");
  if ((iVar2 == 0) || (iVar2 = dbus_message_new_method_return(param_2), iVar2 == 0)) {
LAB_42025d9a:
    iVar3 = 2;
    FUN_42019184(*(undefined4 *)(param_1 + 4));
    FUN_4202d520(local_68);
    dbus_free_string_array(local_70);
  }
  else {
    dbus_message_iter_init_append(iVar2,auStack_58);
    local_6c = local_68[0];
    iVar3 = dbus_message_iter_append_basic(auStack_58,0x73,&local_6c);
    if (iVar3 == 0) {
      iVar3 = 2;
      FUN_42019184(*(undefined4 *)(param_1 + 4));
      FUN_4202d520(local_68);
      dbus_free_string_array(local_70);
    }
    else {
      iVar3 = FUN_4201b54c(*(undefined4 *)(param_1 + 4),iVar2,0);
      if (iVar3 == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 0;
      }
      FUN_4202d520(local_68);
      dbus_free_string_array(local_70);
    }
    dbus_message_unref(iVar2);
  }
LAB_42025d54:
  while (local_74 != 0) {
    iVar2 = FUN_4202c6b8(&local_74);
    FUN_420256d8(*(undefined4 *)(iVar2 + 8));
    FUN_4202c658(&local_74,iVar2);
  }
  dbus_free_string_array(local_7c);
  return iVar3;
}
