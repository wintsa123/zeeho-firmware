// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nl_cache_search、nl_cache_move、nl_object_update，使用字符串 "DBG<2>%20s:%-4u %s: Unknown action associated…"，并访问全局量 LAB_00018ba8，根据条件分支处理。
// 名称：FUN_00018af0
// 地址：0x18af0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00018af0(undefined4 param_1,void *param_2,int *param_3,code *param_4,code *param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;

  if (1 < *param_3 - 1U) {
    if (nl_debug < 2) {
      return 0;
    }
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Unknown action associated to object %p\n","lib/cache.c",
            0x357,"cache_include",param_2);
    *piVar1 = iVar4;
    return 0;
  }
  iVar4 = nl_cache_search();
  if (iVar4 == 0) {
    if (*param_3 != 1) {
      return 0;
    }
    nl_cache_move(param_1,param_2);
    if (param_5 != (code *)0x0) {
      (*param_5)(param_1,0,param_2,param_5,0,1,param_6);
      return 0;
    }
    if (param_4 == (code *)0x0) {
      return 0;
    }
    (*param_4)(param_1,param_2,1,param_6);
    return 0;
  }
  if (param_5 == (code *)0x0) {
    iVar3 = nl_object_update(iVar4,param_2);
    if (iVar3 == 0) {
      if (param_4 != (code *)0x0) {
        (*param_4)(param_1,iVar4,5,param_6);
      }
      goto LAB_00018ba8;
    }
    nl_object_put(0);
    nl_cache_remove(iVar4);
    iVar3 = *param_3;
    if (iVar3 == 2) {
      if (param_4 != (code *)0x0) {
        (*param_4)(param_1,iVar4,2,param_6);
      }
      goto LAB_00018ca2;
    }
LAB_00018c72:
    if (iVar3 != 1) {
      return 0;
    }
    nl_cache_move(param_1,param_2);
    if (param_5 == (code *)0x0 && param_4 == (code *)0x0) goto LAB_00018ba8;
  }
  else {
    if (*(int *)(*(int *)(iVar4 + 4) + 0x28) == 0) {
      uVar5 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = nl_object_clone();
      uVar5 = nl_object_diff64(iVar4,param_2);
    }
    iVar3 = nl_object_update(iVar4,param_2);
    if (iVar3 == 0) {
      (*param_5)(param_1,uVar2,param_2,param_5,uVar5,5,param_6);
      nl_object_put(uVar2);
      goto LAB_00018ba8;
    }
    nl_object_put(uVar2);
    nl_cache_remove(iVar4);
    if (*param_3 == 2) {
      (*param_5)(param_1,iVar4,0,param_5,0,2,param_6);
LAB_00018ca2:
      nl_object_put(iVar4);
      iVar3 = *param_3;
      goto LAB_00018c72;
    }
    if (*param_3 != 1) {
      return 0;
    }
    nl_cache_move(param_1,param_2);
  }
  lVar6 = nl_object_diff64(iVar4,param_2);
  if (param_5 == (code *)0x0 || lVar6 == 0) {
    if (param_4 != (code *)0x0 && lVar6 != 0) {
      (*param_4)(param_1,param_2,5,param_6);
    }
  }
  else {
    (*param_5)(param_1,iVar4,param_2,param_5,lVar6,5,param_6);
  }
LAB_00018ba8:
  nl_object_put(iVar4);
  return 0;
}
