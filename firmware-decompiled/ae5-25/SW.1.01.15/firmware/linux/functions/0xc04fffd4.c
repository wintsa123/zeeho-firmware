// 功能：创建或更新密钥：查找 key_type 并校验权限，若已有同名 key 则调用其 update 回调；否则在目标 keyring 上 __key_link_begin 预留位置，key_alloc 分配新 key 并 __key_instantiate_and_link 实例化链接，失败回滚并返回错误。
// 名称：key_create_or_update
// 地址：0xc04fffd4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint key_create_or_update
               (uint param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
               uint param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined *puStack_50;
  char *pcStack_4c;
  size_t sStack_48;
  char *pcStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  sStack_48 = 0;
  puStack_50 = (undefined *)0x0;
  puVar4 = *(undefined4 **)(*(int *)(((uint)&puStack_68 & 0xffffe000) + 0xc) + 0x308);
  pcStack_4c = param_3;
  puStack_50 = (undefined *)key_type_lookup(param_2);
  if ((undefined *)0xfffff000 < puStack_50) {
    return 0xffffffed;
  }
  if ((*(int *)(puStack_50 + 0x14) == 0) ||
     ((pcStack_4c == (char *)0x0 && (*(int *)(puStack_50 + 0xc) == 0)))) {
    uVar2 = 0xffffffea;
    goto LAB_c050003e;
  }
  uVar6 = param_1 & 0xfffffffe;
  if (param_7 << 0x1c < 0) {
    pcVar7 = (code *)0x0;
  }
  else {
    pcVar7 = *(code **)(uVar6 + 100);
  }
  if (*(undefined **)(uVar6 + 0x48) != &DAT_c081a888) {
    uVar2 = 0xffffffec;
    goto LAB_c050003e;
  }
  __memzero(&pcStack_44);
  uStack_2c = param_5;
  uStack_28 = *(undefined4 *)(puStack_50 + 4);
  uStack_24 = 0x7fffffff;
  uStack_30 = param_4;
  if (*(code **)(puStack_50 + 0xc) == (code *)0x0) {
LAB_c050007c:
    sStack_48 = strlen(pcStack_4c);
    if (((pcVar7 == (code *)0x0) ||
        (uVar2 = (*pcVar7)(uVar6,puStack_50,auStack_40), -1 < (int)uVar2)) &&
       (uVar2 = __key_link_begin(uVar6,&puStack_50,&uStack_54), -1 < (int)uVar2)) {
      uVar2 = key_task_permission(param_1,*(undefined4 *)
                                           (*(int *)(((uint)&puStack_68 & 0xffffe000) + 0xc) + 0x308
                                           ),4);
      if ((int)uVar2 < 0) {
      }
      else {
        if ((*(int *)(puStack_50 + 0x18) != 0) &&
           (uVar1 = find_key_to_update(param_1,&puStack_50), uVar1 != 0)) {
          uVar3 = uVar1 & 0xfffffffe;
          __key_link_end(uVar6,&puStack_50,uStack_54);
          if ((*(int *)(uVar3 + 0x44) << 0x1c < 0) &&
             (uVar2 = wait_for_key_construction(uVar3,1), (int)uVar2 < 0)) {
            key_put(uVar3);
            goto LAB_c050012a;
          }
          uVar6 = key_task_permission(uVar1,*(undefined4 *)
                                             (*(int *)(((uint)&puStack_68 & 0xffffe000) + 0xc) +
                                             0x308),4);
          if (-1 < (int)uVar6) {
            if (*(int *)(*(int *)(uVar3 + 0x48) + 0x18) != 0) {
              iVar5 = uVar3 + 0x14;
              down_write(iVar5);
              uVar6 = (**(code **)(*(int *)(uVar3 + 0x48) + 0x18))(uVar3,&pcStack_44);
              uVar2 = uVar1;
              if (uVar6 == 0) {
                *(undefined2 *)(uVar3 + 0x40) = 1;
                up_write(iVar5);
              }
              else {
                up_write(iVar5);
                if ((int)uVar6 < 0) goto LAB_c05001fc;
              }
              goto LAB_c050012a;
            }
            uVar6 = 0xffffffef;
          }
LAB_c05001fc:
          key_put(uVar3);
          uVar2 = uVar6;
          goto LAB_c050012a;
        }
        if (param_6 == 0xffffffff) {
          param_6 = 0x39010000;
          if (*(int *)(puStack_50 + 0x30) != 0) {
            param_6 = 0x3b010000;
          }
          if ((puStack_50 == &DAT_c081a888) || (*(int *)(puStack_50 + 0x18) != 0)) {
            param_6 = param_6 | 0x4000000;
          }
        }
        uStack_5c = 0;
        iStack_60 = param_7;
        uStack_64 = param_6;
        puStack_68 = puVar4;
        uVar1 = key_alloc(puStack_50,pcStack_4c,puVar4[7],puVar4[8]);
        uVar2 = uVar1;
        if (uVar1 < 0xfffff001) {
          puStack_68 = &uStack_54;
          uVar2 = __key_instantiate_and_link(uVar1,&pcStack_44,uVar6,0);
          if ((int)uVar2 < 0) {
            key_put(uVar1);
          }
          else {
            uVar2 = uVar1 | param_1 & 1;
          }
        }
      }
      __key_link_end(uVar6,&puStack_50,uStack_54);
    }
  }
  else {
    uVar2 = (**(code **)(puStack_50 + 0xc))(&pcStack_44);
    if (-1 < (int)uVar2) {
      if (pcStack_4c == (char *)0x0) {
        uVar2 = 0xffffffea;
        pcStack_4c = pcStack_44;
        if (pcStack_44 == (char *)0x0) goto LAB_c050012a;
      }
      goto LAB_c050007c;
    }
  }
LAB_c050012a:
  if (*(int *)(puStack_50 + 0xc) != 0) {
    (**(code **)(puStack_50 + 0x10))(&pcStack_44);
  }
LAB_c050003e:
  up_read(&DAT_c081a86c);
  return uVar2;
}
