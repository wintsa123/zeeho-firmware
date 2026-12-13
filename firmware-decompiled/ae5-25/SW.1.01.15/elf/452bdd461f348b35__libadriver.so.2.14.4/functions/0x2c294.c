// 功能：析构 VolumeMapper 对象。
// 名称：~VolumeMapper
// 地址：0x2c294
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::~VolumeMapper() */

VolumeMapper * __thiscall VolumeMapper::~VolumeMapper(VolumeMapper *this)

{
  VolumeMapper *pVVar1;
  VolumeMapper *pVVar2;
  undefined4 *puVar3;
  VolumeMapper *pVVar4;

  pVVar1 = this + 4;
  pVVar2 = *(VolumeMapper **)pVVar1;
  *(undefined ***)this = &PTR__VolumeMapper_00042ec8;
  pVVar4 = pVVar2;
  if (pVVar1 != pVVar2) {
    do {
      puVar3 = *(undefined4 **)(pVVar4 + 8);
      pVVar2 = *(VolumeMapper **)pVVar4;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(pVVar4);
      free((void *)*puVar3);
      operator_delete(puVar3,0x10);
      pVVar4 = pVVar2;
    } while (pVVar1 != pVVar2);
    pVVar1 = *(VolumeMapper **)(this + 4);
    while (pVVar2 != pVVar1) {
      pVVar4 = *(VolumeMapper **)pVVar1;
      operator_delete(pVVar1);
      pVVar1 = pVVar4;
    }
  }
  *(VolumeMapper **)(this + 8) = pVVar2;
  *(VolumeMapper **)(this + 4) = pVVar2;
  *(undefined4 *)(this + 0xc) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
  pVVar1 = *(VolumeMapper **)(this + 4);
  while (pVVar2 != pVVar1) {
    pVVar4 = *(VolumeMapper **)pVVar1;
    operator_delete(pVVar1);
    pVVar1 = pVVar4;
  }
  return this;
}
