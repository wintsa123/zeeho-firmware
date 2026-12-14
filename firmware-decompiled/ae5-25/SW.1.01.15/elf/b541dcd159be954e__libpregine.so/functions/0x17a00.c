// 功能：实现 STRM_BUF_GetReadPtr：查询、读取或获取所需数据；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，返回处理结果。
// 名称：STRM_BUF_GetReadPtr
// 地址：0x17a00
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetReadPtr(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  GL_SemaphoreTake(param_1[6],0xffffffff,param_3,param_4,param_4);
  if (param_1[1] == 0) {
    iVar2 = *param_1;
    iVar1 = param_1[3];
    GL_SemaphoreGive(param_1[6]);
    return iVar2 + iVar1;
  }
  iVar1 = *(int *)(param_1[1] + 4);
  iVar2 = *param_1;
  GL_SemaphoreGive(param_1[6]);
  return iVar2 + iVar1;
}
