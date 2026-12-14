// 功能：request_key 核心流程：先在进程 keyring 中搜索，未命中则确定目标 keyring、分配并链接新 key、建立 request_key_auth 授权并触发构造（进程内构造或 /sbin/request-key），处理已存在/竞争与错误路径。
// 名称：request_key_and_link
// 地址：0xc0502d20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * request_key_and_link
                (undefined *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  byte in_Q;
  undefined8 uVar12;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  char *pcStack_60;
  size_t sStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined4 uStack_44;

  mmioset(&sStack_5c,0,0x34);
  puStack_64 = param_1;
  pcStack_60 = param_2;
  sStack_5c = strlen(param_2);
  uStack_54 = 0xc050068d;
  uStack_44 = 0x22;
  iStack_58 = *(int *)(*(int *)(((uint)&iStack_80 & 0xffffe000) + 0xc) + 0x308);
  pcStack_50 = param_2;
  if ((*(code **)(param_1 + 0x1c) != (code *)0x0) &&
     (piVar3 = (int *)(**(code **)(param_1 + 0x1c))(&uStack_54), (int)piVar3 < 0)) {
    return piVar3;
  }
  piVar3 = (int *)search_process_keyrings(&puStack_64);
  if (piVar3 < (int *)0xfffff001) {
    piVar3 = (int *)((uint)piVar3 & 0xfffffffe);
    if (param_6 != 0) {
      construct_get_dest_keyring(&param_6);
      piVar4 = (int *)key_link(param_6,piVar3);
      key_put(param_6);
      if ((int)piVar4 < 0) {
        key_put(piVar3);
        piVar3 = piVar4;
      }
    }
    goto LAB_c0502da2;
  }
  if ((piVar3 != (int *)0xfffffff5) || (piVar3 = (int *)0xffffff82, param_3 == 0))
  goto LAB_c0502da2;
  iStack_6c = param_6;
  if (puStack_64 == &DAT_c081a888) {
    piVar3 = (int *)0xffffffff;
    goto LAB_c0502da2;
  }
  piVar3 = (int *)construct_get_dest_keyring(&iStack_6c);
  if (piVar3 != (int *)0x0) goto LAB_c0502da2;
  iVar5 = key_user_lookup(*(undefined4 *)
                           (*(int *)(*(int *)(((uint)&iStack_80 & 0xffffe000) + 0xc) + 0x308) + 0x1c
                           ));
  iVar2 = iStack_6c;
  piVar3 = (int *)&DAT_fffffff4;
  if (iVar5 != 0) {
    iVar11 = iVar5 + 0xc;
    mutex_lock(iVar11);
    uStack_7c = 0x39010000;
    if (*(int *)(puStack_64 + 0x30) != 0) {
      uStack_7c = 0x3b010000;
    }
    if ((puStack_64 == &DAT_c081a888) || (*(int *)(puStack_64 + 0x18) != 0)) {
      uStack_7c = uStack_7c | 0x4000000;
    }
    iStack_80 = iStack_58;
    uStack_78 = param_7;
    uStack_74 = 0;
    uVar12 = key_alloc(puStack_64,pcStack_60,*(undefined4 *)(iStack_58 + 0x1c),
                       *(undefined4 *)(iStack_58 + 0x20));
    piVar4 = (int *)uVar12;
    piVar3 = piVar4;
    if (piVar4 < (int *)0xfffff001) {
      disableIRQinterrupts();
      piVar4[0x11] = piVar4[0x11] | 8;
      if (iVar2 == 0) {
        mutex_lock(&DAT_c081a860,(int)((ulonglong)uVar12 >> 0x20),
                   (uint)(byte)(((int)(piVar4 + 0x400) < 0) << 4 |
                                (piVar4 == (int *)0xfffff000) << 3 |
                                ((int *)0xffffefff < piVar4) << 2 | SCARRY4((int)piVar4,0x1000) << 1
                               | in_Q) << 0x1b);
        uVar7 = search_process_keyrings(&puStack_64);
        if (uVar7 < 0xfffff001) {
          piVar3 = (int *)(uVar7 & 0xfffffffe);
          key_put(piVar4);
          mutex_unlock(&DAT_c081a860);
          goto LAB_c0503000;
        }
        mutex_unlock(&DAT_c081a860);
      }
      else {
        piVar6 = (int *)__key_link_begin(iVar2,&puStack_64,&uStack_68);
        if ((int)piVar6 < 0) {
LAB_c0502ee4:
          mutex_unlock(iVar11);
          key_put(piVar3);
          key_user_put(iVar5);
          piVar4 = piVar6;
          goto LAB_c0502ef6;
        }
        mutex_lock(&DAT_c081a860);
        uVar7 = search_process_keyrings(&puStack_64);
        if (uVar7 < 0xfffff001) {
          piVar3 = (int *)(uVar7 & 0xfffffffe);
          key_put(piVar4);
          mutex_unlock(&DAT_c081a860);
          piVar6 = (int *)__key_link_check_live_key(iVar2,piVar3);
          if (piVar6 == (int *)0x0) {
            __key_link(piVar3,&uStack_68);
            __key_link_end(iVar2,&puStack_64,uStack_68);
          }
          else {
            __key_link_end(iVar2,&puStack_64,uStack_68);
            if ((int)piVar6 < 0) goto LAB_c0502ee4;
          }
LAB_c0503000:
          mutex_unlock(iVar11);
          key_user_put(iVar5);
          goto LAB_c0502f00;
        }
        __key_link(piVar4,&uStack_68);
        mutex_unlock(&DAT_c081a860);
        __key_link_end(iVar2,&puStack_64,uStack_68);
      }
      mutex_unlock(iVar11);
      key_user_put(iVar5);
    }
    else {
      mutex_unlock(iVar11);
      key_user_put(iVar5);
      if (piVar4 != (int *)0x0) {
LAB_c0502ef6:
        if (piVar4 == (int *)0xffffff8d) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = piVar4;
        }
        goto LAB_c0502f00;
      }
    }
    iVar2 = iStack_6c;
    puVar8 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar6 = (int *)&DAT_fffffff4;
    }
    else {
      piVar6 = (int *)request_key_auth_new(piVar4,param_3,param_4,iVar2);
      if (piVar6 < (int *)0xfffff001) {
        if (piVar6 != (int *)0x0) {
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = *piVar6 + 1;
        }
        puVar8[1] = piVar6;
        if (piVar4 != (int *)0x0) {
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
        }
        *puVar8 = piVar4;
        pcVar10 = *(code **)(piVar4[0x12] + 0x34);
        if (pcVar10 == (code *)0x0) {
          pcVar10 = call_sbin_request_key + 1;
        }
        piVar9 = (int *)(*pcVar10)(puVar8,"create",param_5);
        if (((int)piVar9 < 0) && (-1 < piVar6[0x11] << 0x1e)) {
          warn_slowpath_null("security/keys/request_key.c",0xee);
        }
        key_put(piVar6);
        piVar6 = piVar9;
      }
      else {
        kfree(puVar8);
      }
      if (-1 < (int)piVar6) goto LAB_c0502f00;
    }
    piVar3 = piVar6;
    iStack_80 = 0;
    key_reject_and_link(piVar4,0x3c,0x7e);
    key_put(piVar4);
  }
LAB_c0502f00:
  key_put(iStack_6c);
LAB_c0502da2:
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(&uStack_54);
  }
  return piVar3;
}
