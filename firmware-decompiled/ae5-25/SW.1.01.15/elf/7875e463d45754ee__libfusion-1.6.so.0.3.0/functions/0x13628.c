// 功能：实现 fusion_arena_enter：处理相关业务逻辑；调用 fusion_skirmish_prevail、strcmp、fusion_ref_zero_trylock、direct_messages_error、fusion_ref_unlock，使用字符串 "Fusion/Arena: orphaned arena \'%s\'! "，并访问全局量 LAB_00013744，根据条件分支处理。
// 名称：fusion_arena_enter
// 地址：0x13628
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_arena_enter(int param_1,char *param_2,code *param_3,code *param_4,undefined4 param_5,
                  int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  code *local_78;
  char acStack_68 [68];

  iVar5 = *(int *)(param_1 + 8);
  iVar7 = iVar5 + 0x1c;
  iVar1 = fusion_skirmish_prevail(iVar7);
  if (iVar1 != 0) {
    return 0x192fa3a9;
  }
  for (iVar1 = *(int *)(iVar5 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar6 = iVar1 + 0x14;
    iVar2 = fusion_skirmish_prevail(iVar6);
    if (iVar2 == 0) {
      iVar2 = strcmp(*(char **)(iVar1 + 0x90),param_2);
      if (iVar2 == 0) {
        iVar3 = iVar1 + 0x30;
        iVar2 = fusion_ref_zero_trylock(iVar3);
        if (iVar2 == 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Fusion/Arena: orphaned arena \'%s\'!\n",param_2);
          }
          fusion_ref_unlock(iVar3);
        }
        goto LAB_00013744;
      }
      fusion_skirmish_dismiss(iVar6);
    }
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = fusion_shcalloc(*(undefined4 *)(iVar2 + 0x53c),1,0x98);
  if (iVar1 == 0) {
    direct_messages_warn("create_arena","arena.c",0x164,"out of memory");
    fusion_skirmish_dismiss(iVar7);
    return 0x192fa3a9;
  }
  iVar6 = iVar1 + 0x14;
  *(int *)(iVar1 + 0x10) = iVar2;
  snprintf(acStack_68,0x40,"Arena \'%s\'",param_2);
  iVar3 = fusion_skirmish_init(iVar6,acStack_68,param_1);
  if (iVar3 != 0) goto LAB_000137d2;
  iVar3 = iVar1 + 0x30;
  fusion_skirmish_add_permissions(iVar6,0,5);
  iVar4 = fusion_ref_init(iVar3,acStack_68,param_1);
  if (iVar4 == 0) {
    fusion_ref_add_permissions(iVar3,0,5);
    iVar4 = fusion_shstrdup(*(undefined4 *)(iVar2 + 0x53c),param_2);
    *(int *)(iVar1 + 0x90) = iVar4;
    if (iVar4 == 0) {
      direct_messages_warn("create_arena","arena.c",0x17c,"out of memory");
LAB_000137ae:
      fusion_hash_destroy(*(undefined4 *)(iVar1 + 0x94));
    }
    else {
      iVar4 = fusion_hash_create(*(undefined4 *)(iVar2 + 0x53c),1,0,7,iVar1 + 0x94);
      if (iVar4 == 0) {
        fusion_hash_set_autofree(*(undefined4 *)(iVar1 + 0x94),1,0);
        iVar4 = *(int *)(iVar2 + 0x18);
        *(int *)(iVar1 + 4) = iVar4;
        if (iVar4 == 0) {
          *(int *)(iVar1 + 8) = iVar1;
        }
        else {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
          *(int *)(iVar4 + 8) = iVar1;
        }
        *(int *)(iVar2 + 0x18) = iVar1;
        iVar4 = fusion_skirmish_prevail(iVar6);
        if (iVar4 == 0) {
LAB_00013744:
          fusion_skirmish_dismiss(iVar7);
          iVar2 = fusion_ref_zero_trylock(iVar3);
          local_78 = param_4;
          if (iVar2 == 0) {
            fusion_ref_unlock(iVar3);
            local_78 = param_3;
          }
          fusion_ref_up(iVar3,0);
          *param_6 = iVar1;
          if (local_78 == (code *)0x0) {
            if (param_7 != (int *)0x0) {
              *param_7 = 0;
            }
          }
          else {
            iVar2 = (*local_78)(iVar1,param_5);
            if (param_7 != (int *)0x0) {
              *param_7 = iVar2;
            }
            if ((iVar2 != 0) && (fusion_ref_down(iVar3,0), local_78 == param_3)) {
              fusion_hash_destroy(*(undefined4 *)(iVar1 + 0x94));
              fusion_ref_destroy(iVar3);
              fusion_skirmish_destroy(iVar6);
              fusion_skirmish_prevail(iVar7);
              iVar6 = *(int *)(iVar1 + 4);
              iVar2 = *(int *)(iVar1 + 8);
              if (iVar6 == 0) {
                *(int *)(*(int *)(iVar5 + 0x18) + 8) = iVar2;
              }
              else {
                *(int *)(iVar6 + 8) = iVar2;
              }
              bVar8 = iVar1 != *(int *)(iVar5 + 0x18);
              if (bVar8) {
                *(int *)(iVar2 + 4) = iVar6;
              }
              else {
                iVar2 = iVar5;
              }
              if (!bVar8) {
                *(int *)(iVar2 + 0x18) = iVar6;
              }
              *(undefined4 *)(iVar1 + 4) = 0;
              *(undefined4 *)(iVar1 + 8) = 0;
              fusion_skirmish_dismiss(iVar7);
              fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),*(undefined4 *)(iVar1 + 0x90));
              fusion_shfree(*(undefined4 *)(iVar5 + 0x53c),iVar1);
              return 0;
            }
          }
          fusion_skirmish_dismiss(iVar6);
          return 0;
        }
        goto LAB_000137ae;
      }
    }
    if (*(int *)(iVar1 + 0x90) != 0) {
      fusion_shfree(*(undefined4 *)(iVar2 + 0x53c));
    }
    fusion_ref_destroy(iVar3);
  }
  fusion_skirmish_destroy(iVar6);
LAB_000137d2:
  fusion_shfree(*(undefined4 *)(iVar2 + 0x53c),iVar1);
  fusion_skirmish_dismiss(iVar7);
  return 0x192fa3a9;
}
