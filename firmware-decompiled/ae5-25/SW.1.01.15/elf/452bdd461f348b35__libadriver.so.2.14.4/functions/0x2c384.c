// 功能：VolumeMapper：读取 Gain。
// 名称：getGain
// 地址：0x2c384
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::getGain(char const*, float*) */

undefined4 __thiscall VolumeMapper::getGain(VolumeMapper *this,char *param_1,float *param_2)

{
  int iVar1;
  VolumeMapper *pVVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  if (param_1 != (char *)0x0) {
    for (pVVar2 = *(VolumeMapper **)(this + 4); pVVar2 != this + 4;
        pVVar2 = *(VolumeMapper **)pVVar2) {
      puVar3 = *(undefined4 **)(pVVar2 + 8);
      iVar1 = strcmp(param_1,(char *)*puVar3);
      if (iVar1 == 0) {
        if (param_2 != (float *)0x0) {
          *param_2 = (float)puVar3[3];
        }
        uVar4 = puVar3[1];
        goto LAB_0002c3d2;
      }
    }
  }
  uVar4 = 0;
LAB_0002c3d2:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
  return uVar4;
}
