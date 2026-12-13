// 功能：VolumeMapper：读取 VolumeWithDefaultVal。
// 名称：getVolumeWithDefaultVal
// 地址：0x2c444
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::getVolumeWithDefaultVal(char const*, int) */

int __thiscall VolumeMapper::getVolumeWithDefaultVal(VolumeMapper *this,char *param_1,int param_2)

{
  int iVar1;
  VolumeMapper *pVVar2;
  undefined4 *puVar3;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  if (param_1 != (char *)0x0) {
    for (pVVar2 = *(VolumeMapper **)(this + 4); pVVar2 != this + 4;
        pVVar2 = *(VolumeMapper **)pVVar2) {
      puVar3 = *(undefined4 **)(pVVar2 + 8);
      iVar1 = strcmp(param_1,(char *)*puVar3);
      if (iVar1 == 0) {
        param_2 = puVar3[2];
        break;
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
  return param_2;
}
