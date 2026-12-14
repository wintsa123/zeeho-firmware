// 功能：实现 filtersRun：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Filter init:%d Index %i: %s "，并访问全局量 DAT_0030737c，按多分支选择处理路径。
// 名称：filtersRun
// 地址：0x1193b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersRun(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined1 *puVar7;
  code *pcVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int local_60;
  undefined *local_58;
  undefined1 uStack_2d;
  int local_2c;

  uVar5 = (uint)*(byte *)(param_1 + 0x10);
  local_2c = __stack_chk_guard;
  if (*(char *)(param_1 + 0xd4) == '\0') {
    local_58 = &DAT_0030737c;
    local_60 = 1;
    iVar9 = 0;
LAB_001196aa:
    puVar7 = &uStack_2d;
  }
  else {
    iVar9 = 0;
    cVar10 = '\0';
    local_60 = 1;
    do {
      iVar12 = param_1 + iVar9 * 4;
      puVar7 = (undefined1 *)(uVar5 * 0x30 + iVar9 + param_1 + 0x3e);
      local_58 = (undefined *)**(undefined4 **)(iVar12 + 0xc4);
      switch(param_2) {
      case 0:
        cVar1 = *(char *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e);
        bVar2 = true;
        if (cVar1 != '\x01') {
          if (cVar1 == '\0') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"Filter init:%d Index %i: %s\n",
                                  *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
            }
            local_60 = (**(code **)(*(int *)(iVar12 + 0xc4) + 8))
                                 (param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44,*(int *)(iVar12 + 0xc4)
                                  ,param_1);
            bVar2 = true;
            *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e) = 1;
            break;
          }
          bVar2 = false;
        }
        iVar12 = ap_is_log_enable();
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
          __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",0,
                              *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e));
        }
        break;
      case 1:
        cVar1 = *(char *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e);
        if (cVar1 == '\0') {
          bVar2 = true;
        }
        else {
          if (cVar1 == '\x01') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"Filter deinit:%d Index %i: %s\n",
                                  *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
            }
            bVar2 = true;
            local_60 = (**(code **)(*(int *)(iVar12 + 0xc4) + 0xc))
                                 (param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44);
            *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e) = 0;
            break;
          }
          bVar2 = false;
        }
        iVar12 = ap_is_log_enable();
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
          __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",1,
                              *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e));
        }
        break;
      case 2:
        iVar4 = uVar5 * 0x30 + param_1 + iVar9;
        uVar11 = (uint)*(byte *)(iVar4 + 0x3e);
        bVar2 = uVar11 == 2;
        if (uVar11 - 1 < 2) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"Filter open:%d Index %i: %s\n",
                                *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
          }
          pcVar8 = *(code **)(*(int *)(iVar12 + 0xc4) + 0x10);
LAB_00119860:
          bVar2 = true;
          local_60 = (*pcVar8)(param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44);
          *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e) = 2;
        }
        else {
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
            __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",2,
                                *(undefined1 *)(iVar4 + 0x3e));
          }
        }
        break;
      case 3:
        cVar1 = *(char *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e);
        bVar2 = true;
        if (cVar1 == '\x01') {
LAB_00119552:
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",3,
                                *(undefined1 *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e));
          }
          iVar4 = uVar5 * 0x30 + param_1 + iVar9;
          if (*(char *)(iVar4 + 0x3e) != '\x02') {
            iVar9 = ap_is_log_enable();
            if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
              __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",3,
                                  *(undefined1 *)(iVar4 + 0x3e));
            }
            break;
          }
          iVar4 = param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44;
        }
        else {
          if (cVar1 != '\x03') {
            bVar2 = false;
            goto LAB_00119552;
          }
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"Filter halt:%d Index %i: %s\n",
                                *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
          }
          iVar4 = param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44;
          (**(code **)(*(int *)(iVar12 + 0xc4) + 0x1c))(iVar4);
          *(undefined1 *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e) = 2;
        }
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"Filter close:%d Index %i: %s\n",
                              *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
        }
        local_60 = (**(code **)(*(int *)(iVar12 + 0xc4) + 0x14))(iVar4);
        bVar2 = true;
        *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e) = 1;
        break;
      case 4:
        cVar1 = *(char *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e);
        if (cVar1 == '\x03') {
          bVar2 = true;
        }
        else {
          if (cVar1 == '\x02') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"Filter start:%d Index %i: %s\n",
                                  *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
            }
            bVar2 = true;
            local_60 = (**(code **)(*(int *)(iVar12 + 0xc4) + 0x18))
                                 (param_1 + (uVar5 * 0xc + iVar9) * 4 + 0x44);
            *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e) = 3;
            break;
          }
          bVar2 = false;
        }
        iVar12 = ap_is_log_enable();
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
          __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",4,
                              *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e));
        }
        break;
      case 5:
        cVar1 = *(char *)(uVar5 * 0x30 + param_1 + iVar9 + 0x3e);
        if (cVar1 == '\x02') {
          bVar2 = true;
          iVar12 = ap_is_log_enable();
        }
        else {
          if (cVar1 == '\x03') {
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"Filter stop:%d Index %i: %s\n",
                                  *(undefined1 *)(param_1 + 0x10),iVar9,local_58);
            }
            pcVar8 = *(code **)(*(int *)(iVar12 + 0xc4) + 0x1c);
            goto LAB_00119860;
          }
          bVar2 = false;
          iVar12 = ap_is_log_enable();
        }
        if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
          __android_log_print(4,&DAT_002fd634,"%s op:%d state:%d","filtersRun",5,
                              *(undefined1 *)(iVar9 + uVar5 * 0x30 + param_1 + 0x3e));
        }
        break;
      default:
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,&DAT_002fd634,"Invalid opcode to filter helper\n");
        }
        iVar9 = (int)(char)(cVar10 + '\x01');
        local_60 = 0;
        goto LAB_001196aa;
      }
      cVar10 = cVar10 + '\x01';
      iVar9 = (int)cVar10;
      if ((int)(uint)*(byte *)(param_1 + 0xd4) <= iVar9) break;
      bVar6 = bVar2;
      if (local_60 == 0) {
        bVar6 = false;
      }
    } while (bVar6);
    if (((!bVar2) && (iVar12 = ap_is_log_enable(), iVar12 != 0)) &&
       (iVar12 = get_log_level(), 1 < iVar12)) {
      __android_log_print(4,&DAT_002fd634,
                          "Filter transition error: Index %i, opcode %i, state %i: %s\n",iVar9,
                          param_2,*puVar7,local_58);
    }
  }
  if (((local_60 == 0) && (iVar12 = ap_is_log_enable(), iVar12 != 0)) &&
     (iVar12 = get_log_level(), 1 < iVar12)) {
    __android_log_print(4,&DAT_002fd634,"Filter function error: Index %i, opcode %i, state %i: %s\n"
                        ,iVar9,param_2,*puVar7,local_58);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_60);
  }
  return;
}
