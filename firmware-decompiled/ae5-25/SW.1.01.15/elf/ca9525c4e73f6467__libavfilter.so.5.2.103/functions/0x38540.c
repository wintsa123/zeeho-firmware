// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_opt_next、av_opt_get_key_value、av_log、av_strerror、av_opt_find，使用字符串 "No option name near \'%s\' "，并访问全局量 LAB_000385f0，根据条件分支处理。
// 名称：FUN_00038540
// 地址：0x38540
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_00038540(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_80;
  char *local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar7 = 0;
  if (param_3 != (char *)0x0) {
    local_74 = param_3;
    if (*param_3 == '\0') {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      piVar5 = (int *)0x0;
      local_80 = -1;
      do {
        piVar5 = (int *)av_opt_next(*(undefined4 *)(param_1 + 0x2c),piVar5);
        if (piVar5 == (int *)0x0) {
          uVar4 = 0;
          iVar6 = 0;
LAB_000385f0:
          uVar2 = av_opt_get_key_value
                            (&local_74,&DAT_00082d70,&DAT_00082d6c,uVar4,&local_70,&local_6c);
          iVar3 = local_70;
          pcVar1 = local_74;
          if ((int)uVar2 < 0) {
            if (uVar2 == 0xffffffea) {
              av_log(param_1,0x10,"No option name near \'%s\'\n",local_74);
              return 0xffffffea;
            }
            uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_68 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            uStack_54 = uStack_64;
            uStack_4c = uStack_64;
            uStack_44 = uStack_64;
            uStack_3c = uStack_64;
            uStack_34 = uStack_64;
            uStack_2c = uStack_64;
            av_strerror(uVar2,&local_68,0x40);
            av_log(param_1,0x10,"Unable to parse \'%s\': %s\n",pcVar1,&local_68);
            return uVar2;
          }
          if (*local_74 != '\0') {
            local_74 = local_74 + 1;
          }
          if (local_70 != 0) {
            do {
              piVar5 = (int *)av_opt_next(*(undefined4 *)(param_1 + 0x2c),piVar5);
            } while (piVar5 != (int *)0x0);
            piVar5 = (int *)0x0;
            iVar6 = iVar3;
          }
          av_log(param_1,0x30,"Setting \'%s\' to value \'%s\'\n",iVar6,local_6c);
          iVar3 = av_opt_find(param_1,iVar6,0,0,0);
          if (iVar3 == 0) {
            av_dict_set(param_2,iVar6,local_6c,0);
            uVar2 = av_opt_set(*(undefined4 *)(param_1 + 0x2c),iVar6,local_6c,0);
            if (((int)uVar2 < 0) &&
               (iVar3 = av_opt_find(*(undefined4 *)(param_1 + 0x2c),iVar6,0,0,3), iVar3 == 0)) {
              if (uVar2 == 0xabafb008) {
                av_log(param_1,0x10,"Option \'%s\' not found\n",iVar6);
              }
              av_free(local_6c);
              av_free(local_70);
              return uVar2;
            }
          }
          else {
            uVar2 = av_opt_set(param_1,iVar6,local_6c,0);
            if ((int)uVar2 < 0) {
              av_free(local_6c);
              av_free(local_70);
              return uVar2;
            }
          }
          uVar7 = uVar7 + 1;
          av_free(local_6c);
          av_free(local_70);
        }
        else if ((piVar5[3] != 0x80) && (iVar3 = piVar5[2], iVar3 != local_80)) {
          iVar6 = *piVar5;
          uVar4 = 0;
          local_80 = iVar3;
          if (iVar6 != 0) {
            uVar4 = 1;
          }
          goto LAB_000385f0;
        }
      } while (*local_74 != '\0');
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar2 = FUN_00038480(param_1);
      uVar7 = uVar7 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar7 = uVar2;
      }
      return uVar7;
    }
  }
  return uVar7;
}
