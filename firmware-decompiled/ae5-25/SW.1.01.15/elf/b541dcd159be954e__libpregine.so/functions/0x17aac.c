// 功能：实现 STRM_BUF_GetWritePtr：设置、写入或发送数据；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_GetWritePtr
// 地址：0x17aac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetWritePtr(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    GL_SemaphoreTake(param_1[6],0xffffffff,param_3,param_4,param_4);
    if ((int *)param_1[1] == (int *)0x0) {
      iVar1 = *param_1 + param_1[2];
    }
    else {
      iVar1 = *param_1 + *(int *)param_1[1];
    }
    GL_SemaphoreGive(param_1[6]);
  }
  return iVar1;
}
