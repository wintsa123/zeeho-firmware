// 功能：功能未能确认；可见对 strdup、std::__detail::_List_node_base::_M_hook 的调用。
// 名称：FUN_00038b54
// 地址：0x38b54
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038b54(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  int *piVar6;

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  piVar6 = *(int **)(param_2 + 4);
  do {
    if (piVar6 == (int *)(param_2 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_3);
      puVar2[3] = param_1;
      puVar2[1] = 0;
      *puVar2 = pcVar3;
      uVar4 = FUN_00038a1c();
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      uVar4 = *puVar2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/VolumeMapper.cpp","updateSourceLevel"
                   ,0x48,"add %s\'s volume(%fdb/%d), source level is %fdb\n",uVar4);
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar6[2];
    pcVar3 = (char *)*puVar2;
    iVar1 = strcmp(param_3,pcVar3);
    if (iVar1 == 0) {
      puVar2[3] = param_1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/VolumeMapper.cpp","updateSourceLevel"
                   ,0x3e,"update %s\'s source level to %fdb\n",pcVar3);
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}
