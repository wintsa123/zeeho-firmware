// 功能：设置 LogDirctory。
// 名称：setLogDirctory
// 地址：0x184aa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void setLogDirctory(char *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  bool bVar7;
  undefined4 *local_4d8;
  size_t local_4d4;
  undefined4 local_4d0 [4];
  uint *local_4c0;
  size_t local_4bc;
  uint local_4b8 [4];
  undefined4 *local_4a8;
  size_t local_4a4;
  undefined4 local_4a0 [4];
  uint *local_490;
  size_t local_48c;
  uint local_488 [4];
  stat sStack_478;
  char local_420 [4];
  undefined4 uStack_41c;
  char acStack_418 [1016];

  local_420[0] = '\0';
  local_420[1] = '\0';
  local_420[2] = '\0';
  local_420[3] = '\0';
  memset(&uStack_41c,0,0x3fc);
  local_4d8 = local_4d0;
  if (param_1 == (char *)0x0) {
    FUN_00183c2c(&local_4d8,0,0xffffffff);
    local_4c0 = local_4b8;
    local_4b8[0] = local_4b8[0] & 0xffffff00;
    local_4bc = 0;
    if (DAT_0036efd4 != 0) goto LAB_00184b5a;
LAB_00184b00:
    local_4bc = 0;
    local_4c0 = local_4b8;
    iVar6 = __xstat(3,param_1,&sStack_478);
    if (iVar6 != 0) {
      sprintf(local_420,"[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s not existed",param_1);
      goto LAB_00184b26;
    }
    if (-1 < (int)(sStack_478.st_mode << 0x11)) {
      sprintf(local_420,"[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s is not a directory",param_1)
      ;
      goto LAB_00184b26;
    }
    if (-1 < (int)(sStack_478.st_mode << 0x18)) {
      sprintf(local_420,"[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s not have write permission",
              param_1);
      goto LAB_00184b26;
    }
    std::__cxx11::string::find_last_of((string *)&local_4d8,"\\",0xffffffff,1);
    iVar6 = std::__cxx11::string::find_last_of((string *)&local_4d8,"/",0xffffffff,1);
    if (iVar6 == -1) {
      sprintf(local_420,"[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s format is not right",param_1
             );
      goto LAB_00184b26;
    }
    if (local_4d4 - 1 != iVar6) {
      local_4a8 = local_4a0;
      FUN_00183c2c((string *)&local_4a8,local_4d8,(undefined1 *)(local_4d4 + (int)local_4d8));
      if (local_4a4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_4a8,"/",1);
      uVar2 = local_4d0[0];
      puVar1 = local_4d8;
      if (local_4a8 == local_4a0) {
        local_4d4 = local_4a4;
        if (local_4a4 != 0) {
          if (local_4a4 == 1) {
            *(undefined1 *)local_4d8 = (undefined1)local_4a0[0];
            local_4d4 = local_4a4;
          }
          else {
            memcpy(local_4d8,local_4a0,local_4a4);
            local_4d4 = local_4a4;
          }
        }
        *(undefined1 *)((int)local_4d8 + local_4d4) = 0;
      }
      else {
        bVar7 = local_4d8 == local_4d0;
        local_4d8 = local_4a8;
        local_4d4 = local_4a4;
        if ((bVar7) || (local_4d0[0] = local_4a0[0], puVar1 == (undefined4 *)0x0)) {
          local_4d0[0] = local_4a0[0];
          local_4a8 = local_4a0;
        }
        else {
          local_4a8 = puVar1;
          local_4a0[0] = uVar2;
        }
      }
      local_4a4 = 0;
      *(undefined1 *)local_4a8 = 0;
      if (local_4a8 != local_4a0) {
        operator_delete(local_4a8);
      }
    }
    std::operator+((string *)&local_490,(string *)&local_4d8);
    uVar4 = local_4b8[0];
    puVar3 = local_4c0;
    if (local_490 == local_488) {
      sVar5 = local_48c;
      if (local_48c != 0) {
        if (local_48c == 1) {
          *(undefined1 *)local_4c0 = (undefined1)local_488[0];
          sVar5 = local_48c;
        }
        else {
          memcpy(local_4c0,local_488,local_48c);
          sVar5 = local_48c;
        }
      }
      *(undefined1 *)((int)local_4c0 + sVar5) = 0;
      local_4bc = sVar5;
    }
    else {
      bVar7 = local_4c0 == local_4b8;
      local_4c0 = local_490;
      local_4bc = local_48c;
      if ((bVar7) || (local_4b8[0] = local_488[0], puVar3 == (uint *)0x0)) {
        local_4b8[0] = local_488[0];
        local_490 = local_488;
      }
      else {
        local_490 = puVar3;
        local_488[0] = uVar4;
      }
    }
    local_48c = 0;
    *(undefined1 *)local_490 = 0;
    if (local_490 != local_488) {
      operator_delete(local_490);
    }
    if ((DAT_0036efec == (FILE *)0x0) &&
       (DAT_0036efec = fopen((char *)local_4c0,"a+"), DAT_0036efec == (FILE *)0x0)) {
      sprintf(local_420,"[ECSDK][ERROR]ECLog setLogDirctory: logFile=%s create file error",
              (char *)local_4c0);
      goto LAB_00184b26;
    }
    fseek(DAT_0036efec,0,2);
    DAT_0036eff4 = ftell(DAT_0036efec);
    printf("gCurPrintfSize = %d\n",DAT_0036eff4);
    DAT_0036efc8 = 1;
    std::__cxx11::string::_M_assign((string *)&DAT_0036efd0,(string *)&local_4d8);
  }
  else {
    sVar5 = strlen(param_1);
    FUN_00183c2c(&local_4d8,param_1,param_1 + sVar5);
    local_4bc = 0;
    local_4b8[0] = local_4b8[0] & 0xffffff00;
    local_4c0 = local_4b8;
    if (DAT_0036efd4 != 0) goto LAB_00184b5a;
    if (*param_1 != '\0') goto LAB_00184b00;
    builtin_strncpy(local_420,"[ECS",4);
    uStack_41c._0_1_ = 'D';
    uStack_41c._1_1_ = 'K';
    uStack_41c._2_1_ = ']';
    uStack_41c._3_1_ = '[';
    builtin_strncpy(acStack_418,"ERROR]ECLog setLogDirctory: logDirectory is invalid",0x34);
LAB_00184b26:
    DAT_0036efc8 = 0;
    if (DAT_0036efec != (FILE *)0x0) {
      fclose(DAT_0036efec);
      DAT_0036efec = (FILE *)0x0;
    }
    if (DAT_0036efcc == (code *)0x0) {
      sVar5 = strlen(local_420);
      fwrite(local_420,sVar5,1,DAT_0036f010);
      fflush(DAT_0036f010);
    }
    else {
      (*DAT_0036efcc)(3,local_420);
    }
  }
  if (local_4c0 != local_4b8) {
    operator_delete(local_4c0);
  }
LAB_00184b5a:
  if (local_4d8 != local_4d0) {
    operator_delete(local_4d8);
  }
  return;
}
