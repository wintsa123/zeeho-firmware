// 功能：VolumeMapper：更新 VolumeGain。
// 名称：updateVolumeGain
// 地址：0x2c5d4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::updateVolumeGain(char const*, float) */

void __thiscall VolumeMapper::updateVolumeGain(VolumeMapper *this,char *param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  VolumeMapper *pVVar6;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  pVVar6 = *(VolumeMapper **)(this + 4);
  do {
    if (pVVar6 == this + 4) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_1);
      puVar2[3] = 0;
      puVar2[1] = param_2;
      *puVar2 = pcVar3;
      uVar4 = convertDbToLinear(param_2);
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
      return;
    }
    puVar2 = *(undefined4 **)(pVVar6 + 8);
    iVar1 = strcmp(param_1,(char *)*puVar2);
    if (iVar1 == 0) {
      puVar2[1] = param_2;
      uVar4 = convertDbToLinear(param_2);
      puVar2[2] = uVar4;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    pVVar6 = *(VolumeMapper **)pVVar6;
  } while( true );
}
