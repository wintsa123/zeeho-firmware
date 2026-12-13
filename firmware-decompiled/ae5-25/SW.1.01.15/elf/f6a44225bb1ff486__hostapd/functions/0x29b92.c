// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// 名称：FUN_00029b92
// 地址：0x29b92
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_00029b92(undefined4 param_1,void *param_2,size_t *param_3,undefined4 param_4,
                   void *param_5,size_t param_6)

{
  void *__dest;
  void *__dest_00;
  uint uVar1;
  size_t sVar2;
  uint uVar3;

  FUN_000337a0(2,"TESTING: %s EAPOL override",param_1,param_4,param_4);
  FUN_000337d8(2,"TESTING: wpa_ie before override",param_2,*param_3);
  sVar2 = *param_3;
  __dest = malloc(sVar2 + param_6);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,sVar2);
    __dest_00 = (void *)FUN_000359d0(__dest,sVar2,param_4);
    if (__dest_00 != (void *)0x0) {
      uVar1 = *(byte *)((int)__dest_00 + 1) + 2;
      uVar3 = uVar1 & 0xff;
      memmove(__dest_00,(void *)((int)__dest_00 + (uVar1 & 0xff)),
              (*param_3 - ((int)__dest_00 - (int)__dest)) - uVar3);
      *param_3 = *param_3 - uVar3;
    }
    sVar2 = *param_3;
    memcpy((void *)((int)__dest + sVar2),param_5,param_6);
    *param_3 = sVar2 + param_6;
    FUN_000337d8(2,"TESTING: wpa_ie after EAPOL override",__dest);
  }
  return __dest;
}
