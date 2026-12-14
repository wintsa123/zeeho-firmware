// 功能：实现 gatt_command_callback_serviceind：处理相关业务逻辑；调用 strtok、strtol、strlen、str_to_int、str_to_uuid_full，使用字符串 "goc-ipc"，并访问全局量 LAB_00028356，根据条件分支处理。
// 名称：gatt_command_callback_serviceind
// 地址：0x282ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_serviceind(char*) */

void gatt_command_callback_serviceind(char *param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  long local_58;
  uint local_54;
  undefined1 *local_50;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined2 local_40;
  uchar local_3e;
  undefined1 local_3d;
  undefined4 local_30;
  uint local_2c;
  undefined2 local_28;
  int local_24;

  local_58 = 0;
  local_54 = 0;
  local_24 = __stack_chk_guard;
  local_50 = (undefined1 *)0x0;
  pcVar2 = strtok(param_1,",");
  local_54 = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  uVar3 = strtol(pcVar2,(char **)0x0,10);
  if ((uVar3 & 0xffff) == 0xff) {
    local_58 = 2;
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(0,4,&local_58);
    }
    goto LAB_00028356;
  }
  if ((uVar3 & 0xffff) == 0) {
    local_58 = 5;
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(0,4,&local_58);
    }
    goto LAB_00028356;
  }
  pcVar2 = strtok((char *)0x0,",");
  local_58 = strtol(pcVar2,(char **)0x0,10);
  if (local_58 == 0) {
    local_40 = (undefined2)uVar3;
    local_44 = local_54;
    pcVar2 = strtok((char *)0x0,",");
    sVar6 = strlen(pcVar2);
    if (sVar6 == 4) {
      local_3d = str_to_int(pcVar2,2);
      local_3e = str_to_int(pcVar2 + 2,2);
      local_2c = 2;
    }
    else {
      str_to_uuid_full(&local_3e,pcVar2);
      local_2c = 0x10;
    }
    pcVar2 = strtok((char *)0x0,",");
    lVar5 = strtol(pcVar2,(char **)0x0,10);
    local_28 = (undefined2)lVar5;
    pcVar2 = strtok((char *)0x0,",");
    strtol(pcVar2,(char **)0x0,10);
    local_50 = auStack_4c;
  }
  else {
    if (local_58 == 3) {
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_44 = CONCAT22(local_44._2_2_,(short)lVar5);
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_44._0_3_ = CONCAT12((char)lVar5,(undefined2)local_44);
      pcVar2 = strtok((char *)0x0,",");
      sVar6 = strlen(pcVar2);
      if (sVar6 == 4) {
        uVar1 = str_to_int(pcVar2,2);
        local_40 = CONCAT11(local_40._1_1_,uVar1);
        uVar1 = str_to_int(pcVar2 + 2,2);
        local_44 = CONCAT13(uVar1,(undefined3)local_44);
        local_30 = 2;
      }
      else {
        str_to_uuid_full((uchar *)((int)&local_44 + 3),pcVar2);
        local_30 = 0x10;
      }
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_2c = CONCAT22(local_2c._2_2_,(short)lVar5);
      iVar4 = is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc-ipc",
                            "EVENT_CHARAC_SERVICE declarationHandle:0x%x property:0x%x valueHandle:0x%x"
                            ,local_44 & 0xffff,local_44 >> 0x10 & 0xff,local_2c & 0xffff);
      }
    }
    else {
      if (local_58 != 4) goto LAB_000283a0;
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_30 = CONCAT22(local_30._2_2_,(short)lVar5);
      pcVar2 = strtok((char *)0x0,",");
      sVar6 = strlen(pcVar2);
      if (sVar6 == 4) {
        uVar1 = str_to_int(pcVar2,2);
        local_44._0_2_ = CONCAT11(uVar1,(uchar)local_44);
        str_to_int(pcVar2 + 2,2);
      }
      else {
        str_to_uuid_full((uchar *)&local_44,pcVar2);
      }
    }
    local_50 = auStack_4c;
  }
LAB_000283a0:
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (local_58 == 0) {
      pcVar2 = "EVENT_PRIMARY_SERVICE";
    }
    else {
      pcVar2 = "EVENT_CHARAC_SERVICE";
    }
    __android_log_print(4,"goc-ipc","serviceind type:%s",pcVar2);
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,4,&local_58);
  }
LAB_00028356:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
