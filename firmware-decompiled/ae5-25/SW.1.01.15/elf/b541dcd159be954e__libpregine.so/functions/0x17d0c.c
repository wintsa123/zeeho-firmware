// 功能：实现 PEAVD_EVENT_SetEventEnable：初始化、分配或创建对象并建立所需关联；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PEAVD_EVENT_SetEventEnable
// 地址：0x17d0c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_SetEventEnable(int param_1,uint param_2,int param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
  if (param_3 == 0) {
    uVar1 = *(uint *)(param_1 + 4) & ~(1 << (param_2 & 0xff));
  }
  else {
    uVar1 = 1 << (param_2 & 0xff) | *(uint *)(param_1 + 4);
  }
  *(uint *)(param_1 + 4) = uVar1;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x308));
  return 0;
}
