// 功能：实现 fusion_ref_down：处理相关业务逻辑；调用 direct_mutex_lock、direct_messages_bug、direct_mutex_unlock、pthread_cond_broadcast、__errno_location，使用字符串 "fusion_ref_down"，根据条件分支处理，读写参数对象字段。
// 名称：fusion_ref_down
// 地址：0x15940
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_down(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  piVar4 = param_1 + 0xe;
  direct_mutex_lock(piVar4);
  if (*param_1 == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("fusion_ref_down","ref.c",0x344,"no more references");
    }
    direct_mutex_unlock(piVar4);
    return 0x192fa3ab;
  }
  if ((char)param_1[0x14] == '\0') {
    iVar3 = *param_1 + -1;
    *param_1 = iVar3;
    if (iVar3 == 0) {
      puVar5 = (undefined4 *)param_1[0x16];
      if (puVar5 == (undefined4 *)0x0) {
        iVar3 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 2));
        if (iVar3 != 0) {
          piVar2 = __errno_location();
          errno2result(*piVar2);
        }
      }
      else if (puVar5[3] != 0) {
        local_30 = *puVar5;
        uStack_2c = puVar5[1];
        uStack_28 = puVar5[2];
        uStack_24 = puVar5[3];
        iVar3 = param_1[0x17];
        local_20 = puVar5[4];
        uStack_1c = puVar5[5];
        direct_mutex_unlock(piVar4);
        fusion_call_execute(&local_30,0x80000001,iVar3,0,0);
        return 0;
      }
    }
    direct_mutex_unlock(piVar4);
    uVar1 = 0;
  }
  else {
    direct_mutex_unlock(piVar4);
    uVar1 = 0x192fa3bd;
  }
  return uVar1;
}
