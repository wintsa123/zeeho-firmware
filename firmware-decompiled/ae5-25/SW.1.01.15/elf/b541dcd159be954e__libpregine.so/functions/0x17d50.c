// 功能：实现 PEAVD_EVENT_GetEventEnable：初始化、分配或创建对象并建立所需关联；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PEAVD_EVENT_GetEventEnable
// 地址：0x17d50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PEAVD_EVENT_GetEventEnable(int param_1,uint param_2,uint *param_3)

{
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x308),0xffffffff);
  *param_3 = *(uint *)(param_1 + 4) >> (param_2 & 0xff) & 1;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x308));
  return 0;
}
