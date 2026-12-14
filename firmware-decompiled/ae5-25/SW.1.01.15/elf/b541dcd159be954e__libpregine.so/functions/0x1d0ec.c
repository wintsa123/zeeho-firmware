// 功能：实现 SOBJ_Check_SourceHandle_Exist：解析输入并执行相应处理流程；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_Check_SourceHandle_Exist
// 地址：0x1d0ec
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Check_SourceHandle_Exist(int param_1,uint *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar1 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  *param_2 = (uint)(iVar1 != 0);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  return 0;
}
